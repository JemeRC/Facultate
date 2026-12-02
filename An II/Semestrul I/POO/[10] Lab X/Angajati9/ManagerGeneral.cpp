// ManagerGeneral.cpp
#include "ManagerGeneral.h"
#include <cassert>
#include <iostream>

ManagerGeneral::ManagerGeneral(const std::string& n, int s,
                               const std::string& e, int sp, int pr)
    : Manager{n, s, e, sp}, prima{pr}
{
    assert(pr >= 0);
    std::cout << "ManagerGeneral " << nume << "\n";
}

ManagerGeneral::~ManagerGeneral()
{
    std::cout << "~ManagerGeneral " << nume << "\n";
}

int ManagerGeneral::venit() const
{
    return Manager::venit() + prima;    // varianta din baza directă
}

void ManagerGeneral::afiseaza() const
{
    Manager::afiseaza();
    std::cout << "  prima " << prima << " lei\n";
}
