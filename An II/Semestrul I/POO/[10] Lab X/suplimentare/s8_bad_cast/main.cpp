// main.cpp
#include <iostream>
#include "Aliment.h"
#include "Electrocasnic.h"
#include "Lactat.h"
#include "Produs.h"

// Zilele rămase până la expirare. Cere ca produsul să fie un aliment:
// pentru orice alt produs, conversia pe referință aruncă o excepție.
int zileRamase(const Produs& p)
{
    const Aliment& a = dynamic_cast<const Aliment&>(p);
    return a.getZile();
}

int main()
{
    Lactat l{"iaurt", 4, 10, 3};
    Electrocasnic e{"mixer", 200, 24};
    std::cout << "--- un aliment\n";
    std::cout << zileRamase(l) << "\n";
    std::cout << "--- un electrocasnic\n";
    std::cout << zileRamase(e) << "\n";
    std::cout << "--- sfarsitul programului\n";
    return 0;
}
