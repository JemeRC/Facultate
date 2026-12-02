// Electrocasnic.h
#ifndef ELECTROCASNIC_H
#define ELECTROCASNIC_H

#include <string>
#include "CuGarantie.h" // interfața
#include "Produs.h"     // clasa de bază cu date

// Invariant: garantie >= 0 (luni)
class Electrocasnic : public Produs, public CuGarantie
{
    int garantie;
public:
    Electrocasnic(const std::string& n, int p, int g);  // p >= 0, g >= 0
    void afiseaza() const override;
    std::string raion() const override { return "electrocasnice"; }
    int luniGarantie() const override { return garantie; }  // din CuGarantie
};

#endif
