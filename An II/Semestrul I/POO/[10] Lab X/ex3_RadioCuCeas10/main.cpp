// main.cpp
#include <cassert>
#include <iostream>
#include "Ceas.h"
#include "Radio.h"
#include "RadioCuCeas.h"

// Minutele trecute de la miezul nopții.
int minuteDeLaMiezulNoptii(const Ceas& c)
{
    return c.getOra() * 60 + c.getMinut();
}

// Postul este în banda FM (între 87.5 și 108 MHz).
bool esteFM(const Radio& r)
{
    return r.getFrecventa() >= 87.5 && r.getFrecventa() <= 108;
}

void testRadioCuCeas()
{
    RadioCuCeas r{7, 30, 101.5, true};
    std::cout << "--- obiectul exista\n";

    assert(r.getOra() == 7);                    // moștenită de la Ceas
    assert(r.getMinut() == 30);
    assert(r.getFrecventa() == 101.5);          // moștenită de la Radio
    assert(r.areAlarma());

    assert(minuteDeLaMiezulNoptii(r) == 450);   // r, folosit ca un Ceas
    assert(esteFM(r));                          // r, folosit ca un Radio

    r.afiseaza();
    std::cout << "--- doar partea Radio\n";
    r.Radio::afiseaza();
    std::cout << "--- sfarsitul testului\n";
}

int main()
{
    testRadioCuCeas();
    std::cout << "toate testele au trecut\n";
    return 0;
}
