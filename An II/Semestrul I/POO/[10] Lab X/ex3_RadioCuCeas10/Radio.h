// Radio.h
#ifndef RADIO_H
#define RADIO_H

// Invariant: frecventa > 0 (MHz)
class Radio
{
    double frecventa;
public:
    explicit Radio(double f);           // f > 0
    ~Radio();
    double getFrecventa() const { return frecventa; }
    void afiseaza() const;
};

#endif
