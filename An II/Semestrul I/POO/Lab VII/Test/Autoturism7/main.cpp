#include <cassert>
#include <iostream>
#include "Autoturism.h"
#include "Roata.h"

void testCompozitie(){
    {
        Autoturism a{"IS-01-POO", 16};
        assert(Roata::getExistente() == 4);
        assert(a.getNumar() == "IS-01-POO");
        for(int i = 0; i < 4; i++)
            assert(a.getRoata(i).getDimensiune() == 16);
        a.schimbaRoata(2, 17);
        assert(a.getRoata(2).getDimensiune() == 17);
        assert(Roata::getExistente() == 4);
        a.afiseaza();
    }
    assert(Roata::getExistente() == 0);
}

int main(){
    testCompozitie();
    assert(Roata::getExistente() == 0);
    std::cout << "toate testele au trecut\n";
    return 0;
}