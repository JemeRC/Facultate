#ifndef PERSONAJ_H
#define PERSONAJ_H

#include <string>

class Personaj{
    
    // 1.
    std::string nume;
    int viata;
    bool Invins;

    // 4.
    static int count;
public:
    
    // 2.
    bool esteInvins(int diferenta){ return ((viata - diferenta) <= 0 ); };
    void lovit(int atacViata);
    void vindecat(int puncteViata);

    // 3.
    void afisare();

    // 4.
    
};

#endif