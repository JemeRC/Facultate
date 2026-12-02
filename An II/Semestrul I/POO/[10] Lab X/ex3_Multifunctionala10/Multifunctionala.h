// Multifunctionala.h
#ifndef MULTIFUNCTIONALA_H
#define MULTIFUNCTIONALA_H

#include "Imprimanta.h" // prima clasă de bază
#include "Scanner.h"    // a doua clasă de bază

// Invariant: sertare > 0 (sertarele pentru hârtie)
class Multifunctionala : public Imprimanta, public Scanner
{
    int sertare;
public:
    Multifunctionala(int p, int r, int s);  // p > 0, r > 0, s > 0
    ~Multifunctionala();
    int getSertare() const { return sertare; }
    void afiseaza() const;              // redefinește funcțiile ambelor clase de bază
};

#endif
