// Carte.cpp
#include "Carte.h"
#include <iostream>

Carte::Carte(const std::string& n, int p, const std::string& a)
    : Produs{n, p}, autor{a}
{
    std::cout << "Carte " << nume << "\n";
}

void Carte::afiseaza() const
{
    Produs::afiseaza();
    std::cout << "  de " << autor << "\n";
}
