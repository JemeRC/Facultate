// Dispozitiv.cpp
#include "Dispozitiv.h"
#include <iostream>

Dispozitiv::Dispozitiv(const std::string& s) : serie{s}
{
    std::cout << "Dispozitiv " << serie << "\n";
}

Dispozitiv::~Dispozitiv()
{
    std::cout << "~Dispozitiv " << serie << "\n";
}
