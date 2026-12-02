// main.cpp
#include <iostream>
#include "Dreptunghi.h"
int main()
{
    Dreptunghi d;
    d.init(6, 4);
    std::cout   << "aria " << d.aria() << "\n";
    std::cout   << "perimetrul "
                << d.perimetru() << "\n";
    d.deseneaza(); // umplere = ' '
    Dreptunghi* p = &d;
    p->init(5, 3); // prin pointer
    p->deseneaza('#');
    // std::cout << d.lungime; // EROARE
    // d.linie('*', '*'); // EROARE


    // 1. b.
    Dreptunghi v[4];
    v[0].init(6, 4);
    v[1].init(3, 9);
    v[2].init(5, 5);
    v[3].init(8, 2);

    Dreptunghi& maxim = v[0];
    for(int i = 1; i <= 3; i++){
        if(v[i].maiMare(maxim)) maxim = v[i];
    }

    maxim.deseneaza('#');


    // 1. c.
    std::cout << sizeof(Dreptunghi) << '\n';

    // 1. d.
    d.deseneaza();
    d.deseneaza(' ');

    return 0;
}