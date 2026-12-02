// Imprimanta.cpp
#include "Imprimanta.h"
#include <cassert>
#include <iostream>

Imprimanta::Imprimanta(const std::string& s, int p)
    : Dispozitiv{s}, pagini{p}
{
    assert(p > 0);
    std::cout << "Imprimanta\n";
}
