// main.cpp
// De corectat: toate conversiile sunt scrise ca în C.
#include <iostream>
#include "Aliment.h"
#include "Electrocasnic.h"
#include "Lactat.h"
#include "Produs.h"

int main()
{
    Lactat l{"iaurt", 5, 10, 3};
    Electrocasnic e{"mixer", 200, 24};
    const Produs* p1 = &l;
    const Produs* p2 = &e;
    std::cout << "--- conversiile\n";

    int total = p1->getPret() + p2->getPret();
    double medie = (double)total / 2;                   // (1)
    std::cout << medie << "\n";

    const Aliment* a1 = (const Aliment*)p1;             // (2)
    std::cout << a1->getZile() << "\n";

    const Aliment* a2 = (const Aliment*)p2;             // (3)
    std::cout << (a2 != nullptr) << "\n";

    Produs* m = (Produs*)p1;                            // (4)
    m->afiseaza();
    std::cout << "--- sfarsitul programului\n";
    return 0;
}
