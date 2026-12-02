// Programator.cpp
#include "Programator.h"
#include <cassert>
#include <iostream>

Programator::Programator(const std::string& n, int s, int b)
    : Angajat{n, s}, bonus{b}
{
    assert(b >= 0);
    std::cout << "Programator " << nume << "\n";
}

int Programator::venit() const
{
    return Angajat::venit() + bonus;
}

void Programator::afiseaza() const
{
    Angajat::afiseaza();
    std::cout << "  bonus " << bonus << " lei\n";
}
