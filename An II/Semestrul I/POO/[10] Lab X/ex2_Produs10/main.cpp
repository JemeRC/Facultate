// main.cpp
#include <cassert>
#include <iostream>
#include <memory>
#include <string>
#include <vector>
#include "Aliment.h"
#include "CuGarantie.h"
#include "Electrocasnic.h"
#include "Lactat.h"
#include "Produs.h"

// Scrisă pentru clasa Produs: afișează orice produs (Laboratorul 9).
void listeaza(const Produs& p)
{
    p.afiseaza();
}

// Scrisă pentru interfața CuGarantie: nu știe nimic despre produse.
void afiseazaGarantie(const CuGarantie& g)
{
    std::cout << "garantie: " << g.luniGarantie() / 12 << " ani si "
              << g.luniGarantie() % 12 << " luni\n";
}

// Cea mai lungă garanție de pe raft, în luni; 0 dacă niciun produs nu are.
int garantieMaxima(const std::vector<std::unique_ptr<Produs>>& raft)
{
    int maxim = 0;
    for (const auto& p : raft)
    {
        // de la Produs* la CuGarantie*: de la o clasă de bază la alta
        const CuGarantie* g = dynamic_cast<const CuGarantie*>(p.get());
        if (g != nullptr)               // produsul are și partea CuGarantie
        {
            if (g->luniGarantie() > maxim)
            {
                maxim = g->luniGarantie();
            }
        }
    }
    return maxim;
}

void testGarantie()
{
    Electrocasnic e{"fierbator", 120, 30};
    std::cout << "--- un electrocasnic\n";
    listeaza(e);                        // ca Produs
    afiseazaGarantie(e);                // ca CuGarantie

    std::vector<std::unique_ptr<Produs>> raft;
    raft.push_back(std::make_unique<Aliment>("paine", 6, 3));
    raft.push_back(std::make_unique<Lactat>("iaurt", 4, 10, 3));
    assert(garantieMaxima(raft) == 0);
    raft.push_back(std::make_unique<Electrocasnic>("mixer", 200, 24));
    raft.push_back(std::make_unique<Electrocasnic>("frigider", 1500, 60));
    assert(garantieMaxima(raft) == 60);
    std::cout << "--- sfarsitul testului\n";
}

int main()
{
    testGarantie();
    assert(Produs::getExistente() == 0);
    std::cout << "toate testele au trecut\n";
    return 0;
}
