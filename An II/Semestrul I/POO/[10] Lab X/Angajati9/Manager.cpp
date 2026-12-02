// Manager.cpp
#include "Manager.h"
#include <cassert>
#include <iostream>

Manager::Manager(const std::string& n, int s, const std::string& e, int sp)
    : Angajat{n, s}, echipa{e}, spor{sp}
{
    assert(sp >= 0);
    std::cout << "Manager " << nume << "\n";
}

void Manager::prezinta() const
{
    // nume este protected în Angajat: Manager îl poate folosi
    std::cout << nume << " conduce echipa " << echipa << "\n";
}

bool Manager::maiBinePlatitDecat(const Angajat& a) const
{
    // a.salariu nu se compilează aici: a este un Angajat oarecare
    return salariu > a.getSalariu();
}

int Manager::venit() const
{
    return Angajat::venit() + spor;     // varianta din bază, plus sporul
}

void Manager::afiseaza() const
{
    Angajat::afiseaza();                // varianta din clasa de bază
    std::cout << "  echipa " << echipa << ", spor " << spor << " lei\n";
}

void Manager::mareste(int procent, int sporNou)
{
    assert(sporNou >= 0);
    Angajat::mareste(procent);
    spor = sporNou;
}
