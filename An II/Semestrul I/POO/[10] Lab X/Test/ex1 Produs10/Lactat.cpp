// Lactat.cpp
#include "Lactat.h"
#include <cassert>
#include <iostream>

Lactat::Lactat(const std::string& n, int p, int z, int g)
    : Aliment{n, p, z}, grasime{g}
{
    assert(g >= 0 && g <= 100);
    std::cout << "Lactat " << nume << "\n";
}

Lactat::~Lactat()
{
    std::cout << "~Lactat " << nume << "\n";
}

void Lactat::afiseaza() const
{
    Aliment::afiseaza();                // varianta din baza directă
    std::cout << "  grasime " << grasime << "%\n";
}
