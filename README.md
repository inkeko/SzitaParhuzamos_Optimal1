# SzitaParhuzamos_Optimal – Multithreaded Prime Sieve in C++

This project implements an optimized, multithreaded version of the Sieve of Eratosthenes in C++.
It is designed for high-performance prime number generation over large ranges.

## 🔧 Features
- Multithreaded processing using `std::thread`
- Memory-efficient storage: only odd numbers are tracked
- Pre-sieving with small primes up to √max
- Execution time measurement per thread
- CSV export for performance analysis

## 📁 Files
- `main.cpp` – entry point
- `SzitaParhuzamos.hpp` / `.cpp` – prime sieve logic
- `Idomero.hpp` / `.cpp` – stopwatch class
- `szalidok.csv` – generated after execution (do not commit)
- `.vscode/` – local IDE settings (do not commit)

## ❌ Do not commit
Add this to your `.gitignore`:.vscode/ .exe .csv

Created by Csaba – a project focused on performance, clarity, and teachability.

---

# SzitaParhuzamos_Optimal – Többszálas prímkeresés C++ nyelven

Ez a projekt egy optimalizált, többszálas Eratoszthenész szitálást valósít meg C++ nyelven.
Célja a nagy tartományban történő hatékony prímkeresés.

## 🔧 Fő jellemzők
- Többszálas feldolgozás `std::thread` segítségével
- Memóriahatékony: csak páratlan számokat tárol
- Kis prímek előszűrése √max-ig
- Szálankénti futási idő mérése
- CSV export teljesítményelemzéshez

## 📁 Fájlok
- `main.cpp` – belépési pont
- `SzitaParhuzamos.hpp` / `.cpp` – szitálási logika
- `Idomero.hpp` / `.cpp` – időmérő osztály
- `szalidok.csv` – futás után generálódik (ne töltsd fel)
- `.vscode/` – helyi fejlesztőkörnyezet beállításai (ne töltsd fel)

## ❌ Ne töltsd fel
Add hozzá a `.gitignore` fájlhoz: .vscode/ *.exe *.csv


## 👤 Készítette
Csaba – a projekt célja a gyakorlás ,teljesítmény, érthetőség .