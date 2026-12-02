// Electrocasnic.cpp
#include "Electrocasnic.h"
#include <cassert>
#include <iostream>

Electrocasnic::Electrocasnic(const std::string& n, int p, int g)
    : Produs{n, p}, garantie{g}
{
    assert(g >= 0);
    std::cout << "Electrocasnic " << nume << "\n";
}

void Electrocasnic::afiseaza() const
{
    Produs::afiseaza();
    std::cout << "  garantie " << garantie << " luni\n";
}
