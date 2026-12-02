// Lactat.h
#ifndef LACTAT_H
#define LACTAT_H

#include <string>
#include "Aliment.h"    // definiția clasei de bază

// Invariant: 0 <= grasime <= 100 (procente)
class Lactat : public Aliment
{
    int grasime;
public:
    Lactat(const std::string& n, int p, int z, int g);  // 0 <= g <= 100
    ~Lactat() override;
    int getGrasime() const { return grasime; }
    void afiseaza() const override;                     // suprascrie Aliment::afiseaza
    std::string raion() const override { return "lactate"; }
};

#endif
