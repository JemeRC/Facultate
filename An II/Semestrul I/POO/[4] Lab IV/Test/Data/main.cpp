#include <iostream>
#include "Data.h"

int main(){
    Data d{28, 2, 2024}; // 2024 e bisect
    d.adaugaZile(2);
    d.afiseaza();

    Data e{31, 4, 2026}; // nu exista
    e.afiseaza();

    std::cout << d.getAn() << '\n';
    return 0;
}