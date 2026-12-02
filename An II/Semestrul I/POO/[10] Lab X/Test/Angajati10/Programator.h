// Programator.h
#ifndef PROGRAMATOR_H
#define PROGRAMATOR_H

#include <string>
#include "Angajat.h"    // definiția clasei de bază

// Invariant: bonus >= 0 (lei pe lună)
class Programator : public Angajat
{
    int bonus;
public:
    Programator(const std::string& n, int s, int b);    // s >= 0, b >= 0
    int getBonus() const { return bonus; }
    int venit() const override;                 // salariul plus bonusul
    void afiseaza() const override;
    std::string post() const override { return "programator"; }
};

#endif
