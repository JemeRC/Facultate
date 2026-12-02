// main.cpp
#include <iostream>

class Baza
{
public:
    explicit Baza(int n) { std::cout << "Baza" << n << " "; }
};

class Stanga : virtual public Baza
{
public:
    Stanga() : Baza{1} { std::cout << "Stanga "; }
};

class Dreapta : virtual public Baza
{
public:
    Dreapta() : Baza{2} { std::cout << "Dreapta "; }
};

class Jos : public Dreapta, public Stanga
{
public:
    Jos() : Baza{3} { std::cout << "Jos "; }
};

int main()
{
    Stanga s;
    std::cout << "\n";
    Jos j;
    std::cout << "\n";
    Dreapta d;
    std::cout << "\n";
    return 0;
}
