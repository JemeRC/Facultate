// Multifunctionala.cpp
#include "Multifunctionala.h"
#include <iostream>

Multifunctionala::Multifunctionala(const std::string& s, int p, int r)
    : Imprimanta{s, p}, Scanner{s, r}
{
    std::cout << "Multifunctionala\n";
}
