// Aliment.cpp
#include "Aliment.h"
#include <cassert>
#include <iostream>

Aliment::Aliment(const std::string& n, int p, int z)
    : Produs{n, p}, zile{z}
{
    assert(z >= 0);
    std::cout << "Aliment " << nume << "\n";
}

void Aliment::afiseaza() const
{
    Produs::afiseaza();                 // varianta din clasa de bază
    std::cout << "  expira in " << zile << " zile\n";
}
