#pragma once
#include <chrono>

class Idomero {
    std::chrono::high_resolution_clock::time_point start;
public:
    Idomero();
    long long ms() const;
};