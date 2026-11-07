#include <iostream>
#include "Complex.h"

int main()
{
    Complex z{3, 4};
    z.afiseaza();

    Complex x;
    std::cin >> x;
    std::cout << x << std::endl;
    return 0;
}