// Ceas.h
#ifndef CEAS_H
#define CEAS_H

// Invariant: 0 <= ora <= 23, 0 <= minut <= 59
class Ceas
{
    int ora;
    int minut;
public:
    Ceas(int o, int m);                 // 0 <= o <= 23, 0 <= m <= 59
    ~Ceas();
    int getOra() const { return ora; }
    int getMinut() const { return minut; }
    void afiseaza() const;
};

#endif
