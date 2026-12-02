// Dispozitiv.h
#ifndef DISPOZITIV_H
#define DISPOZITIV_H

#include <string>

// Orice dispozitiv din birou are o serie, scrisă pe eticheta lui.
class Dispozitiv
{
    std::string serie;
public:
    explicit Dispozitiv(const std::string& s);
    ~Dispozitiv();
    const std::string& getSerie() const { return serie; }
    void setSerie(const std::string& s) { serie = s; }
};

#endif
