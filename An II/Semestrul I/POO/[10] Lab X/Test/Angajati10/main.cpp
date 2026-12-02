// main.cpp
#include <cassert>
#include <iostream>
#include <memory>
#include <string>
#include <vector>
#include "Angajat.h"
#include "Manager.h"
#include "ManagerGeneral.h"
#include "Programator.h"

// Câți angajați din firma ocupă postul p (fără nicio conversie).
int numaraPost(const std::vector<std::unique_ptr<Angajat>>& firma,
               const std::string& p)
{
    int n = 0;
    for (const auto& a : firma)
    {
        if (a->post() == p)
        {
            n++;
        }
    }
    return n;
}

// Suma sporurilor de conducere din firma, în lei.
// De scris: definiția, la sfârșitul fișierului.
int totalSporuri(const std::vector<std::unique_ptr<Angajat>>& firma);

// Câți angajați din firma sunt manageri (obiecte Manager sau obiecte ale
// unei clase derivate din Manager).
// De scris: definiția, la sfârșitul fișierului.
int numaraManageri(const std::vector<std::unique_ptr<Angajat>>& firma);

void testManageri()
{
    {
        std::vector<std::unique_ptr<Angajat>> firma;
        assert(totalSporuri(firma) == 0);
        assert(numaraManageri(firma) == 0);

        firma.push_back(std::make_unique<Manager>("Mihai", 8000, "Web", 1500));
        firma.push_back(std::make_unique<ManagerGeneral>("Dana", 12000, "IT",
                                                         2000, 3000));
        firma.push_back(std::make_unique<Programator>("Ana", 5000, 700));

        assert(totalSporuri(firma) == 3500);        // 1500 + 2000
        assert(numaraManageri(firma) == 2);         // Mihai și Dana
        assert(numaraPost(firma, "manager") == 1);  // doar Mihai
        // 1. d. Diana este Manger General, aici luam doar Managerii simpli
        std::cout << "--- sfarsitul blocului\n";
    }
    assert(Angajat::getExistenti() == 0);
}

int main()
{
    testManageri();
    std::cout << "toate testele au trecut\n";
    return 0;
}

int totalSporuri(const std::vector<std::unique_ptr<Angajat>>& firma){
    long long totalSpor = 0;
    
    for (const auto& p : firma)
    {
        const Manager* a = dynamic_cast<const Manager*>(p.get());
        if (a != nullptr)
        {
            totalSpor += a->getSpor();
        }
    }
    return totalSpor;
}

int numaraManageri(const std::vector<std::unique_ptr<Angajat>>& firma){
    int nrManageri = 0;

    for (const auto& p : firma)
    {
        const Manager* a = dynamic_cast<const Manager*>(p.get());
        if (a != nullptr)
        {
            nrManageri++;
        }
    }
    return nrManageri;
}
