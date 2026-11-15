#include <cassert>
#include <iostream>
#include "Roata.h"

int main(){
    {
        Roata a{16};
        Roata b = a;
        std::cout << "roti: " << Roata::getExistente() << '\n';
    }
    assert(Roata::getExistente() == 0);
    std::cout << "roti: " << Roata::getExistente() << '\n';
    return 0;
}