// Imprimanta.h
#ifndef IMPRIMANTA_H
#define IMPRIMANTA_H

#include <string>
#include "Dispozitiv.h" // definiția clasei de bază

// Invariant: pagini > 0 (pagini pe minut)
class Imprimanta : public Dispozitiv
{
    int pagini;
public:
    Imprimanta(const std::string& s, int p);    // p > 0
    int getPagini() const { return pagini; }
};

#endif
