// main.cpp
#include <cassert>
#include <iostream>
#include <memory>
#include <string>
#include <vector>
#include "Angajat.h"
#include "CuPremiu.h"
#include "Manager.h"
#include "ManagerGeneral.h"
#include "Programator.h"

// Scrisă pentru interfața CuPremiu: nu știe nimic despre angajați.
void afiseazaPremiu(const CuPremiu& c)
{
    std::cout << "premiu: " << c.premiu() << " lei\n";
}

// Suma premiilor lunare din firma, în lei.
// De scris: definiția, la sfârșitul fișierului.
int totalPremii(const std::vector<std::unique_ptr<Angajat>>& firma);

void testPremii()
{
    {
        ManagerGeneral g{"Dana", 12000, "IT", 2000, 3000};
        Programator p{"Ana", 5000, 700};
        std::cout << "--- premiile\n";
        afiseazaPremiu(g);
        afiseazaPremiu(p);

        const CuPremiu& r = p;          // conversie implicită la interfață
        assert(r.premiu() == 700);

        std::vector<std::unique_ptr<Angajat>> firma;
        assert(totalPremii(firma) == 0);
        firma.push_back(std::make_unique<Manager>("Mihai", 8000, "Web", 1500));
        assert(totalPremii(firma) == 0);            // un Manager nu are premiu
        firma.push_back(std::make_unique<ManagerGeneral>("Dan", 12000, "IT",
                                                         2000, 3000));
        firma.push_back(std::make_unique<Programator>("Ema", 5000, 700));
        assert(totalPremii(firma) == 3700);         // 3000 + 700
        std::cout << "--- sfarsitul blocului\n";
    }
    assert(Angajat::getExistenti() == 0);
}

int main()
{
    testPremii();
    std::cout << "toate testele au trecut\n";
    return 0;
}
