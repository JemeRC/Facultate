#ifndef ROATA_H
#define ROATA_H

class Roata{
    int dimensiune;
    static inline int existente = 0;
public:
    explicit Roata(int d);
    Roata(const Roata& r);
    Roata& operator=(const Roata&) = default;
    ~Roata();
    int getDimensiune() const { return dimensiune; }
    static int getExistente() {return existente; }
};

#endif