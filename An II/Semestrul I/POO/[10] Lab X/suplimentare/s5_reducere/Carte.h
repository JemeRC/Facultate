// Carte.h
#ifndef CARTE_H
#define CARTE_H

#include <string>
#include "Produs.h"     // definiția clasei de bază

// O clasă adăugată mai târziu în magazin.
class Carte : public Produs
{
    std::string autor;
public:
    Carte(const std::string& n, int p, const std::string& a);   // p >= 0
    const std::string& getAutor() const { return autor; }
    void afiseaza() const override;
    std::string raion() const override { return "carti"; }
};

#endif
