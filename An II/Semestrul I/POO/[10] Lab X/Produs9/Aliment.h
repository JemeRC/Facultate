// Aliment.h
#ifndef ALIMENT_H
#define ALIMENT_H

#include <string>
#include "Produs.h"     // definiția clasei de bază

// Invariant: zile >= 0 (zilele rămase până la expirare)
class Aliment : public Produs
{
    int zile;
public:
    Aliment(const std::string& n, int p, int z);    // p >= 0, z >= 0
    int getZile() const { return zile; }
    void afiseaza() const override;                 // suprascrie Produs::afiseaza
    std::string raion() const override { return "alimente"; }
};

#endif
