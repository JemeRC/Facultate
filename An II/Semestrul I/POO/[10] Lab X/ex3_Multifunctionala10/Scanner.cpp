// Scanner.cpp
#include "Scanner.h"
#include <cassert>
#include <iostream>

Scanner::Scanner(int r) : rezolutie{r}
{
    assert(r > 0);
    std::cout << "Scanner\n";
}

Scanner::~Scanner()
{
    std::cout << "~Scanner\n";
}

void Scanner::afiseaza() const
{
    std::cout << "scanner: " << rezolutie << " puncte pe inch\n";
}
