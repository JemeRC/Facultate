// Electrocasnic.h
#ifndef ELECTROCASNIC_H
#define ELECTROCASNIC_H

#include <string>
#include "Produs.h"     // definiția clasei de bază

// Invariant: garantie >= 0 (luni)
class Electrocasnic : public Produs
{
    int garantie;
public:
    Electrocasnic(const std::string& n, int p, int g);  // p >= 0, g >= 0
    int getGarantie() const { return garantie; }
    void afiseaza() const override;
    std::string raion() const override { return "electrocasnice"; }
};

#endif
