#include "SzitaParhuzamos.hpp"
#include <cmath>
#include <thread>
#include <vector>
#include <iostream>
#include <chrono>
#include <fstream>

std::vector<int> SzitaParhuzamos::kisPrimSzita(int limit) {
    // Csak páratlan számokat tárolunk: 3, 5, 7, ...
    int meret = (limit - 1) / 2; // pl. limit=100 → 49 páratlan szám (3-tól 99-ig)
    std::vector<char> primek(meret + 1, 1); // primek[i] → szám: 2*i + 3

    for (int i = 0; (2 * i + 3) * (2 * i + 3) <= limit; ++i) {
        if (primek[i]) {
            int p = 2 * i + 3;
            int kezdo = (p * p - 3) / 2;
            for (int j = kezdo; j <= meret; j += p) {
                primek[j] = 0;
            }
        }
    }

    std::vector<int> eredmeny;
    eredmeny.push_back(2); // 2-t külön hozzáadjuk

    for (int i = 0; i <= meret; ++i) {
        if (primek[i]) {
            int szam = 2 * i + 3;
            eredmeny.push_back(szam);
        }
    }

    return eredmeny;
}



std::vector<int> SzitaParhuzamos::general(int max) {
    int szalak = std::thread::hardware_concurrency();
    std::cout << "Szálak száma: " << szalak << std::endl;

    int blokkMeret = max / szalak;
    std::vector<int> kisPrim = kisPrimSzita(static_cast<int>(std::sqrt(max)));

    std::vector<std::vector<char>> blokkok(szalak);
    std::vector<std::thread> workers;
    std::vector<long long> szalIdok(szalak);

    for (int i = 0; i < szalak; ++i) {
        int start = i * blokkMeret + 1;
        int end = (i == szalak - 1) ? max : (i + 1) * blokkMeret;
        blokkok[i].resize(end - start + 1, 1);

        workers.emplace_back([start, end, &blokkok, i, &kisPrim, &szalIdok]() {
            auto t0 = std::chrono::high_resolution_clock::now();
            for (int p : kisPrim) {
                int kezdo = std::max(p * p, ((start + p - 1) / p) * p);
                for (int j = kezdo; j <= end; j += p) {
                    blokkok[i][j - start] = 0;
                }
            }
            auto t1 = std::chrono::high_resolution_clock::now();
            szalIdok[i] = std::chrono::duration_cast<std::chrono::milliseconds>(t1 - t0).count();
        });
    }

    for (auto& t : workers) t.join();

    for (int i = 0; i < szalak; ++i) {
        std::cout << "Szál #" << i << " futási idő: " << szalIdok[i] << " ms" << std::endl;
    }

    std::ofstream csv("szalidok.csv");
    csv << "Szál index;Futási idő (ms)\n";
    for (int i = 0; i < szalak; ++i) {
        csv << i << ";" << szalIdok[i] << "\n";
    }
    csv.close();

    std::vector<int> primLista;
    for (int i = 0; i < szalak; ++i) {
        int start = i * blokkMeret + 1;
        int end = (i == szalak - 1) ? max : (i + 1) * blokkMeret;
        for (int j = start; j <= end; ++j) {
            if (blokkok[i][j - start]) primLista.push_back(j);
        }
    }

    return primLista;
}