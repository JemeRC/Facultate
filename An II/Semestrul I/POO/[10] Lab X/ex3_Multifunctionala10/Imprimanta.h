// Imprimanta.h
#ifndef IMPRIMANTA_H
#define IMPRIMANTA_H

// Invariant: pagini > 0 (pagini pe minut)
class Imprimanta
{
    int pagini;
public:
    explicit Imprimanta(int p);         // p > 0
    ~Imprimanta();
    int getPagini() const { return pagini; }
    void afiseaza() const;
};

#endif
