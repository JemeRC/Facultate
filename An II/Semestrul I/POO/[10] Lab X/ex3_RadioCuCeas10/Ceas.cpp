// Ceas.cpp
#include "Ceas.h"
#include <cassert>
#include <iostream>

Ceas::Ceas(int o, int m) : ora{o}, minut{m}
{
    assert(o >= 0 && o <= 23);
    assert(m >= 0 && m <= 59);
    std::cout << "Ceas\n";
}

Ceas::~Ceas()
{
    std::cout << "~Ceas\n";
}

void Ceas::afiseaza() const
{
    std::cout << "ceas: ora " << ora << ", minutul " << minut << "\n";
}
