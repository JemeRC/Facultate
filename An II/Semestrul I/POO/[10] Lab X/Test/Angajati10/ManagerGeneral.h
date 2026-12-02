// ManagerGeneral.h
#ifndef MANAGERGENERAL_H
#define MANAGERGENERAL_H

#include <string>
#include "Manager.h"    // definiția clasei de bază

// Invariant: prima >= 0 (lei pe lună)
class ManagerGeneral : public Manager
{
    int prima;
public:
    // s >= 0, sp >= 0, pr >= 0
    ManagerGeneral(const std::string& n, int s, const std::string& e,
                   int sp, int pr);
    ~ManagerGeneral() override;
    int getPrima() const { return prima; }
    int venit() const override;         // venitul managerului plus prima
    void afiseaza() const override;
    std::string post() const override { return "manager general"; }
};

#endif
