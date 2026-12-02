// Manager.h
#ifndef MANAGER_H
#define MANAGER_H

#include <string>
#include "Angajat.h"    // definiția clasei de bază

// Invariant: spor >= 0 (sporul de conducere, lei pe lună)
class Manager : public Angajat
{
    std::string echipa;
    int spor;
public:
    // s >= 0, sp >= 0
    Manager(const std::string& n, int s, const std::string& e, int sp);
    const std::string& getEchipa() const { return echipa; }
    int getSpor() const { return spor; }
    void prezinta() const;
    bool maiBinePlatitDecat(const Angajat& a) const;
    int venit() const override;                 // salariul plus sporul
    void afiseaza() const override;
    std::string post() const override { return "manager"; }
    using Angajat::mareste;                     // aduce și mareste(int)
    void mareste(int procent, int sporNou);     // procent >= 0, sporNou >= 0
};

#endif
