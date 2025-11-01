#include <iostream>
#include <windows.h>
#include "SzitaParhuzamos.hpp"
#include "Idomero.hpp"

int main() {
    SetConsoleOutputCP(CP_UTF8); // Konzol kódolás UTF-8-ra

    int max = 2000000000; // Prímkeresés felső határa

    SzitaParhuzamos szita;
    Idomero ido;

    std::vector<int> primLista = szita.general(max);

    std::cout << "Prímek száma: " << primLista.size() << std::endl;
    std::cout << "Futási idő: " << ido.ms() << " ms" << std::endl;

    std::cin.get();
    return 0;
}