#pragma once
#include <vector>

class SzitaParhuzamos {
public:
    std::vector<int> general(int max);
private:
    std::vector<int> kisPrimSzita(int limit);
};