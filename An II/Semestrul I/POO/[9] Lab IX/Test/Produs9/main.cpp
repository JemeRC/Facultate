#include <iostream>
#include "Aliment.h"
#include "Lactat.h"

void listeaza(const Produs& p)
{
    p.afiseaza();
}

void testListeaza()
{
    Aliment a{"paine", 6, 3};
    Lactat l{"iaurt", 4, 10, 3};
    std::cout << "--- direct\n";
    l.afiseaza();
    std::cout << "--- prin const Produs&\n";
    listeaza(a);
    listeaza(l);
    std::cout << "--- sfarsitul testului\n";
}

int main()
{
    testListeaza();
    return 0;
}