#include "Idomero.hpp"

Idomero::Idomero() {
    start = std::chrono::high_resolution_clock::now();
}

long long Idomero::ms() const {
    auto end = std::chrono::high_resolution_clock::now();
    return std::chrono::duration_cast<std::chrono::milliseconds>(end - start).count();
}