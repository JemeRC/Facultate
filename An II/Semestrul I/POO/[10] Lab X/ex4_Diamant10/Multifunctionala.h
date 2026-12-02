// Multifunctionala.h
#ifndef MULTIFUNCTIONALA_H
#define MULTIFUNCTIONALA_H

#include <string>
#include "Imprimanta.h"
#include "Scanner.h"

class Multifunctionala : public Imprimanta, public Scanner
{
public:
    Multifunctionala(const std::string& s, int p, int r);   // p > 0, r > 0
};

#endif
