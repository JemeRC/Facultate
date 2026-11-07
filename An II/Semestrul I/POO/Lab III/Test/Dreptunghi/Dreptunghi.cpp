// Dreptunghi.cpp
#include "Dreptunghi.h"
#include <iostream>
int Dreptunghi::perimetru()
{
    return 2 * (lungime + latime);
}
void Dreptunghi::linie(char capat, char mijloc)
{
    std::cout << capat;
    for (int i = 0; i < lungime - 2; i++)
        std::cout << mijloc;
    std::cout << capat << "\n";
}
void Dreptunghi::deseneaza(char umplere) // fără valoarea implicită
{
    linie('+', '-');
    for (int i = 0; i < latime - 2; i++)
        linie('|', umplere);
    linie('+', '-');
}

// 1. a.
bool Dreptunghi::maiMare(const Dreptunghi& altul){
    return (this->aria() > (altul.latime * altul.lungime));
}