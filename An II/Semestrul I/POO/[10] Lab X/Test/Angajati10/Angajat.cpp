// Angajat.cpp
#include "Angajat.h"
#include <cassert>
#include <iostream>
#include <utility>

Angajat::Angajat(const std::string& n, int s) : nume{n}, salariu{s}
{
    assert(s >= 0);
    existenti++;
    std::cout << "Angajat " << nume << "\n";
}

Angajat::Angajat(const Angajat& a) : nume{a.nume}, salariu{a.salariu}
{
    existenti++;
    std::cout << "Angajat " << nume << " (copie)\n";
}

Angajat::Angajat(Angajat&& a) noexcept
    : nume{std::move(a.nume)}, salariu{a.salariu}
{
    existenti++;
    std::cout << "Angajat " << nume << " (mutare)\n";
}

Angajat::~Angajat()
{
    existenti--;
    std::cout << "~Angajat " << nume << "\n";
}

void Angajat::mareste(int procent)
{
    assert(procent >= 0);
    salariu = salariu + salariu * procent / 100;
}

void Angajat::afiseaza() const
{
    std::cout << nume << ": " << salariu << " lei\n";
}
