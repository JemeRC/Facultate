// Radio.cpp
#include "Radio.h"
#include <cassert>
#include <iostream>

Radio::Radio(double f) : frecventa{f}
{
    assert(f > 0);
    std::cout << "Radio\n";
}

Radio::~Radio()
{
    std::cout << "~Radio\n";
}

void Radio::afiseaza() const
{
    std::cout << "radio: " << frecventa << " MHz\n";
}
