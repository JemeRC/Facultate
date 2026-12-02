// Scanner.h
#ifndef SCANNER_H
#define SCANNER_H

#include <string>
#include "Dispozitiv.h" // definiția clasei de bază

// Invariant: rezolutie > 0 (puncte pe inch)
class Scanner : public Dispozitiv
{
    int rezolutie;
public:
    Scanner(const std::string& s, int r);       // r > 0
    int getRezolutie() const { return rezolutie; }
};

#endif
