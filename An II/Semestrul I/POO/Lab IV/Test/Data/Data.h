#ifndef DATA_H
#define DATA_H

class Data{
    int zi, luna, an;

public:
    Data(int zi, int luna, int an);
    int getZi() const {return zi;};
    int getLuna() const {return luna;};
    int getAn() const {return an;};
    Data& adaugaZile(int n);
    void afiseaza() const;
};

#endif