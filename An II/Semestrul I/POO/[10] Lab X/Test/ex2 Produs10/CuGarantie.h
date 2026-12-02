// CuGarantie.h
#ifndef CUGARANTIE_H
#define CUGARANTIE_H

// Interfață: orice lucru vândut cu garanție.
class CuGarantie
{
public:
    virtual ~CuGarantie() = default;
    virtual int luniGarantie() const = 0;
};

#endif
