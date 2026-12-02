// Imprimanta.cpp
#include "Imprimanta.h"
#include <cassert>
#include <iostream>

Imprimanta::Imprimanta(int p) : pagini{p}
{
    assert(p > 0);
    std::cout << "Imprimanta\n";
}

Imprimanta::~Imprimanta()
{
    std::cout << "~Imprimanta\n";
}

void Imprimanta::afiseaza() const
{
    std::cout << "imprimanta: " << pagini << " pagini pe minut\n";
}
