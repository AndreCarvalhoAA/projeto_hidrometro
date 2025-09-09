#pragma once

#include <string>
using namespace std;

class Entrada {
public:
    double bitola, pressao, volume;
    void carregar(const string& arquivo);
};


