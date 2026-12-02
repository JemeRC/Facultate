// Produs.cpp
#include "Produs.h"
#include <cassert>
#include <iostream>

Produs::Produs(const std::string& n, int p)
    : nume{n}, pret{p}
{
    assert(p >= 0);
    existente++;
    std::cout << "Produs " << nume << "\n";
}

Produs::Produs(const Produs& p)
    : nume{p.nume}, pret{p.pret}
{
    existente++;
    std::cout << "Produs " << nume << " (copie)\n";
}

Produs::~Produs()
{
    existente--;
    std::cout << "~Produs " << nume << "\n";
}

void Produs::afiseaza() const
{
    std::cout << nume << ": " << pret << " lei\n";
}