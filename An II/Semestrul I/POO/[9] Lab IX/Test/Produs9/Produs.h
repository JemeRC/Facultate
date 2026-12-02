// Produs.h
#ifndef PRODUS_H
#define PRODUS_H

#include <string>

// Invariant: pret >= 0 (lei)
class Produs
{
protected:
    std::string nume;
    int pret;

private:
    static inline int existente = 0; // produsele care există acum

public:
    Produs(const std::string& n, int p);     // p >= 0
    Produs(const Produs& p);                // copia este încă un produs
    Produs& operator=(const Produs&) = default;
    ~Produs();

    const std::string& getNume() const { return nume; }
    int getPret() const { return pret; }

    virtual void afiseaza() const;          // clasele derivate o pot suprascrie
    static int getExistente() { return existente; }
};

#endif