// main.cpp
#include <cassert>
#include <iostream>
#include <memory>
#include <string>
#include <vector>
#include "Aliment.h"
#include "Electrocasnic.h"
#include "Lactat.h"
#include "Produs.h"

// Valoarea produselor de pe raionul r (Laboratorul 9): fără nicio conversie.
int valoareRaion(const std::vector<std::unique_ptr<Produs>>& raft,
                 const std::string& r)
{
    int total = 0;
    for (const auto& p : raft)
    {
        if (p->raion() == r)
        {
            total += p->getPret();
        }
    }
    return total;
}

// Câte alimente de pe raft expiră în cel mult z zile.
// getZile() există doar în Aliment: e nevoie de o conversie spre clasa derivată.
int expiraCurand(const std::vector<std::unique_ptr<Produs>>& raft, int z)
{
    int n = 0;
    for (const auto& p : raft)
    {
        const Aliment* a = dynamic_cast<const Aliment*>(p.get());
        if (a != nullptr)               // produsul este un aliment
        {
            if (a->getZile() <= z)
            {
                n++;
            }
        }
    }
    return n;
}

// Valoarea alimentelor de pe raft: suma prețurilor produselor care sunt
// obiecte Aliment sau obiecte ale unei clase derivate din Aliment.
int valoareAlimente(const std::vector<std::unique_ptr<Produs>>& raft)
{
    int total = 0;
    for (const auto& p : raft)
    {
        if (dynamic_cast<const Aliment*>(p.get()) != nullptr)
        {
            total += p->getPret();
        }
    }
    return total;
}

void testAlimente()
{
    std::vector<std::unique_ptr<Produs>> raft;
    raft.push_back(std::make_unique<Aliment>("paine", 6, 3));
    raft.push_back(std::make_unique<Lactat>("iaurt", 4, 10, 3));
    raft.push_back(std::make_unique<Aliment>("corn", 2, 1));
    raft.push_back(std::make_unique<Electrocasnic>("fierbator", 120, 24));

    assert(expiraCurand(raft, 3) == 2);             // paine și corn
    assert(expiraCurand(raft, 10) == 3);            // și iaurtul
    assert(expiraCurand(raft, 0) == 0);

    assert(valoareAlimente(raft) == 12);            // 6 + 4 + 2
    assert(valoareRaion(raft, "alimente") == 8);    // 6 + 2
    std::cout << "--- sfarsitul testului\n";
}

int main()
{
    testAlimente();
    assert(Produs::getExistente() == 0);
    std::cout << "toate testele au trecut\n";
    return 0;
}
