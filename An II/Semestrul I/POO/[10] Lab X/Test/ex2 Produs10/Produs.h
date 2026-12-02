// Produs.h
#ifndef PRODUS_H
#define PRODUS_H

#include <string>

// Invariant: pret >= 0 (lei)
// Clasă abstractă: raionul depinde de felul produsului (raion este pură).
class Produs
{
protected:
    std::string nume;
    int pret;
    Produs(const std::string& n, int p);    // p >= 0
private:
    static inline int existente = 0;        // produsele care există acum
public:
    Produs(const Produs& p);                // copia este încă un produs
    Produs& operator=(const Produs&) = default;
    virtual ~Produs();                      // se poate distruge prin Produs*
    const std::string& getNume() const { return nume; }
    int getPret() const { return pret; }
    virtual void afiseaza() const;          // clasele derivate o pot suprascrie
    virtual std::string raion() const = 0;  // funcție virtuală pură
    static int getExistente() { return existente; }
};

#endif
