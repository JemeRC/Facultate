// main.cpp
// GREȘIT, intenționat: un lanț de conversii în locul unei funcții virtuale.
#include <cassert>
#include <iostream>
#include "Aliment.h"
#include "Carte.h"
#include "Electrocasnic.h"
#include "Lactat.h"
#include "Produs.h"

// Reducerea de la sfârșitul zilei, în procente:
// lactatele 50, celelalte alimente 20, electrocasnicele 0, cărțile 10.
int reducere(const Produs& p)
{
    if (dynamic_cast<const Aliment*>(&p) != nullptr)
    {
        return 20;
    }
    if (dynamic_cast<const Lactat*>(&p) != nullptr)
    {
        return 50;
    }
    if (dynamic_cast<const Electrocasnic*>(&p) != nullptr)
    {
        return 0;
    }
    return 0;
}

int main()
{
    Aliment a{"paine", 6, 3};
    Lactat l{"iaurt", 4, 10, 3};
    Electrocasnic e{"mixer", 200, 24};
    Carte c{"Ion", 40, "Liviu Rebreanu"};
    std::cout << "--- reducerile\n";
    std::cout << reducere(a) << " " << reducere(l) << " "
              << reducere(e) << " " << reducere(c) << "\n";
    assert(reducere(a) == 20);
    assert(reducere(l) == 50);
    assert(reducere(e) == 0);
    assert(reducere(c) == 10);
    std::cout << "toate testele au trecut\n";
    return 0;
}
