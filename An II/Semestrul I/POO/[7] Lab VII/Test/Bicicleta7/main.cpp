#include <cassert>
#include <iostream>
#include "Bicicleta.h"
#include "Roata.h"

void testBicicleta(){
    {
        Bicicleta b{26, 28};
        assert(Roata::getExistente() == 2);
        b.afiseaza();
    }
    assert(Roata::getExistente() == 0);
}

int main(){
    testBicicleta();
    std::cout << "toate testele au trecut\n";
    return 0;
}