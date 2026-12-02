// Multifunctionala.cpp
#include "Multifunctionala.h"
#include <cassert>
#include <iostream>

Multifunctionala::Multifunctionala(int p, int r, int s)
    : Imprimanta{p}, Scanner{r}, sertare{s}     // în ordinea din declarația clasei
{
    assert(s > 0);
    std::cout << "Multifunctionala\n";
}

Multifunctionala::~Multifunctionala()
{
    std::cout << "~Multifunctionala\n";
}

void Multifunctionala::afiseaza() const
{
    Imprimanta::afiseaza();             // varianta primei clase de bază
    Scanner::afiseaza();                // varianta celei de-a doua
    std::cout << "sertare: " << sertare << "\n";
}
