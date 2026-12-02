// Scanner.cpp
#include "Scanner.h"
#include <cassert>
#include <iostream>

Scanner::Scanner(const std::string& s, int r)
    : Dispozitiv{s}, rezolutie{r}
{
    assert(r > 0);
    std::cout << "Scanner\n";
}
