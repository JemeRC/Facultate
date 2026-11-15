#include "Roata.h"
#include <cassert>
#include <iostream>

Roata::Roata(int d): dimensiune{d}
{
    assert(d > 0);
    existente++;
    std::cout << "Roata " << dimensiune << '\n';
}

Roata::Roata(const Roata& r): dimensiune{r.dimensiune}
{
    existente++;
    std::cout << "Roata " << dimensiune << " (copie)\n";
}

Roata::~Roata(){
    existente--;
    std::cout << "~Roata " << dimensiune << '\n';
}
