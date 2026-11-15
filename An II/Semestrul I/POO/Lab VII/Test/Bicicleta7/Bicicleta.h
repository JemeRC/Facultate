#ifndef BICICLETA_H
#define BICICLETA_H

#include "Roata.h"

class Bicicleta
{
    Roata roti[2];
public:
    Bicicleta(int f, int s);
    void afiseaza() const;
};

#endif