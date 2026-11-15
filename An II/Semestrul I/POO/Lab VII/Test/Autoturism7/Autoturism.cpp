#include "Autoturism.h"

#include <iostream>

void Autoturism::afiseaza(){
    std::cout << nrImatriculare << ": ";
    for(int i = 0; i <= 3; i++)
        std::cout << roti[i].getDimensiune() << ' ';
    std::cout << "\b\n";
}