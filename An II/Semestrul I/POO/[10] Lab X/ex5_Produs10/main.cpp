// main.cpp
#include <cassert>
#include <iostream>
#include <memory>
#include <typeinfo>     // typeid
#include <vector>
#include "Aliment.h"
#include "Electrocasnic.h"
#include "Lactat.h"
#include "Produs.h"

// Câte produse de pe raft sunt alimente: obiecte Aliment sau obiecte ale
// unei clase derivate din Aliment.
int numaraAlimente(const std::vector<std::unique_ptr<Produs>>& raft)
{
    int n = 0;
    for (const auto& p : raft)
    {
        if (dynamic_cast<const Aliment*>(p.get()) != nullptr)
        {
            n++;
        }
    }
    return n;
}

// Câte produse de pe raft sunt exact obiecte Aliment.
int numaraExactAlimente(const std::vector<std::unique_ptr<Produs>>& raft)
{
    int n = 0;
    for (const auto& p : raft)
    {
        const Produs& r = *p;
        if (typeid(r) == typeid(Aliment))   // tipul dinamic al obiectului
        {
            n++;
        }
    }
    return n;
}

void testTip()
{
    std::vector<std::unique_ptr<Produs>> raft;
    raft.push_back(std::make_unique<Aliment>("paine", 6, 3));
    raft.push_back(std::make_unique<Lactat>("iaurt", 4, 10, 3));
    raft.push_back(std::make_unique<Electrocasnic>("mixer", 200, 24));

    assert(numaraAlimente(raft) == 2);          // paine și iaurt
    assert(numaraExactAlimente(raft) == 1);     // doar paine

    std::cout << "--- tipurile\n";
    for (const auto& p : raft)
    {
        const Produs& r = *p;
        std::cout << p->getNume() << ": " << typeid(r).name() << "\n";
    }
    std::cout << "--- tipul pointerului\n";
    const Produs* q = raft[1].get();
    std::cout << (typeid(q) == typeid(const Produs*)) << " "
              << (typeid(*q) == typeid(Lactat)) << "\n";
    std::cout << "--- sfarsitul testului\n";
}

int main()
{
    testTip();
    assert(Produs::getExistente() == 0);
    std::cout << "toate testele au trecut\n";
    return 0;
}
