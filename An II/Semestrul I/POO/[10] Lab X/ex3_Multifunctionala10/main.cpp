// main.cpp
#include <cassert>
#include <iostream>
#include "Imprimanta.h"
#include "Multifunctionala.h"
#include "Scanner.h"

// Durata tipăririi a n pagini, în minute (rotunjită în sus).
int minutePentru(const Imprimanta& i, int n)
{
    return (n + i.getPagini() - 1) / i.getPagini();
}

// Punctele de pe o linie de l inch, la rezoluția scannerului.
int puncteLinie(const Scanner& s, int l)
{
    return s.getRezolutie() * l;
}

void testMultifunctionala()
{
    Multifunctionala m{20, 600, 2};
    std::cout << "--- obiectul exista\n";

    assert(m.getPagini() == 20);            // moștenită de la Imprimanta
    assert(m.getRezolutie() == 600);        // moștenită de la Scanner
    assert(m.getSertare() == 2);

    assert(minutePentru(m, 50) == 3);       // m, folosită ca Imprimanta
    assert(puncteLinie(m, 8) == 4800);      // m, folosită ca Scanner

    m.afiseaza();                           // funcția din Multifunctionala
    std::cout << "--- doar partea Scanner\n";
    m.Scanner::afiseaza();                  // apel calificat
    std::cout << "--- sfarsitul testului\n";
}

int main()
{
    testMultifunctionala();
    std::cout << "toate testele au trecut\n";
    return 0;
}
