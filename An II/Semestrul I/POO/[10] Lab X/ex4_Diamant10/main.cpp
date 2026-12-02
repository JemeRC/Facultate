// main.cpp
#include <iostream>
#include "Dispozitiv.h"
#include "Multifunctionala.h"

// Eticheta oricărui dispozitiv.
void eticheta(const Dispozitiv& d)
{
    std::cout << "[" << d.getSerie() << "]\n";
}

int main()
{
    Multifunctionala m{"A1", 20, 600};
    std::cout << "--- obiectul exista\n";

    m.Imprimanta::setSerie("B2");       // schimbă seria din partea Imprimanta
    std::cout << m.Imprimanta::getSerie() << " "
              << m.Scanner::getSerie() << "\n";

    // De decomentat la exercițiul 4:
    // std::cout << m.getSerie() << "\n";
    // eticheta(m);

    std::cout << "--- sfarsitul programului\n";
    return 0;
}
