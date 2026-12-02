// main.cpp
#include <cassert>
#include <iostream>
#include <memory>
#include <vector>
#include "Angajat.h"
#include "Manager.h"
#include "ManagerGeneral.h"
#include "Programator.h"
#include "SefEchipa.h"

void testSef()
{
    {
        SefEchipa s{"Sorin", 9000, "Web", 1000, 500};
        std::cout << "--- obiectul exista\n";
        assert(s.venit() == 10500);                 // 9000 + 1000 + 500
        assert(s.post() == "sef de echipa");
        assert(s.premiu() == 500);                  // CuPremiu, prin Programator
        assert(Angajat::getExistenti() == 1);       // un singur angajat

        // De decomentat la punctul c:
        // const Angajat& r = s;
        // assert(r.venit() == 10500);
        // assert(s.getNume() == "Sorin");
        // std::vector<std::unique_ptr<Angajat>> firma;
        // firma.push_back(std::make_unique<SefEchipa>("Sara", 9000, "IT", 0, 0));
        // firma.push_back(std::make_unique<ManagerGeneral>("Dana", 12000, "IT",
        //                                                  2000, 3000));
        // assert(Angajat::getExistenti() == 3);
        std::cout << "--- sfarsitul blocului\n";
    }
    assert(Angajat::getExistenti() == 0);
}

int main()
{
    testSef();
    std::cout << "toate testele au trecut\n";
    return 0;
}
