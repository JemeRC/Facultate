// main.cpp
#include <cassert>
#include <iostream>
#include <memory>
#include <typeinfo>     // typeid
#include <vector>
#include "Angajat.h"
#include "Manager.h"
#include "ManagerGeneral.h"
#include "Programator.h"

// Câți angajați din firma sunt manageri (obiecte Manager sau obiecte ale
// unei clase derivate din Manager).
// De copiat: definiția de la exercițiul 1, la sfârșitul fișierului.
int numaraManageri(const std::vector<std::unique_ptr<Angajat>>& firma);

// Câți angajați din firma sunt exact obiecte Manager.
// De scris: definiția, la sfârșitul fișierului.
int numaraExactManageri(const std::vector<std::unique_ptr<Angajat>>& firma);

void testTip()
{
    {
        std::vector<std::unique_ptr<Angajat>> firma;
        firma.push_back(std::make_unique<Manager>("Mihai", 8000, "Web", 1500));
        firma.push_back(std::make_unique<ManagerGeneral>("Dana", 12000, "IT",
                                                         2000, 3000));
        firma.push_back(std::make_unique<Programator>("Ana", 5000, 700));

        assert(numaraManageri(firma) == 2);         // Mihai și Dana
        assert(numaraExactManageri(firma) == 1);    // doar Mihai
        std::cout << "--- sfarsitul blocului\n";
    }
    assert(Angajat::getExistenti() == 0);
}

int main()
{
    testTip();
    std::cout << "toate testele au trecut\n";
    return 0;
}
