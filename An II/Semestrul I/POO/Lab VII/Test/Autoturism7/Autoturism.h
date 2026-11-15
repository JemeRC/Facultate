#ifndef AUTOTURISM_H
#define AUTOTURISM_H

#include <string>
#include "Roata.h"

class Autoturism{
    Roata roti[4];
    std::string nrImatriculare;
public:
    Autoturism(const std::string& n, int d): nrImatriculare{n}, roti{Roata{d}, Roata{d}, Roata{d}, Roata{d}} {}
    const std::string getNumar() const { return nrImatriculare; };
    const Roata& getRoata(int i) const { return roti[i]; };
    void schimbaRoata(int i, int d) { roti[i] = Roata{d}; };
    void afiseaza();
};

#endif