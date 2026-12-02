#include "Bicicleta.h"
#include <iostream>

Bicicleta::Bicicleta(int f, int s): roti{Roata{f}, Roata{s}}
{
    std::cout <<"Bicicleta\n";
}

void Bicicleta::afiseaza() const {
    std::cout << "bicicleta: " << roti[0].getDimensiune() << ' '
              << roti[1].getDimensiune() << '\n';
}