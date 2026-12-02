// main.cpp
#include <iostream>
#include <typeinfo>

class Animal
{
public:
    virtual ~Animal() = default;
};

class Caine : public Animal
{
};

class Ciobanesc : public Caine
{
};

class Pisica : public Animal
{
};

int main()
{
    Ciobanesc c;
    Pisica p;
    const Animal& r1 = c;
    const Animal& r2 = p;
    const Animal* q = &c;

    std::cout << (dynamic_cast<const Caine*>(&r1) != nullptr) << " ";       // (1)
    std::cout << (dynamic_cast<const Caine*>(&r2) != nullptr) << " ";       // (2)
    std::cout << (dynamic_cast<const Ciobanesc*>(q) != nullptr) << " ";     // (3)
    std::cout << (typeid(r1) == typeid(Caine)) << " ";                      // (4)
    std::cout << (typeid(r1) == typeid(Ciobanesc)) << " ";                  // (5)
    std::cout << (typeid(*q) == typeid(r1)) << " ";                         // (6)
    std::cout << (typeid(q) == typeid(const Animal*)) << "\n";              // (7)
    return 0;
}
