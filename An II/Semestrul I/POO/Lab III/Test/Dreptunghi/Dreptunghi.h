// Dreptunghi.h
#ifndef DREPTUNGHI_H
#define DREPTUNGHI_H

class Dreptunghi
{
    int lungime;
    int latime;
    // privată: o folosește doar deseneaza
    void linie(char capat, char mijloc);
public:
    void init(int lung, int lat)
    {
        lungime = lung;
        latime = lat;
    }
    int aria() { return lungime * latime; }
    int perimetru();
    void deseneaza(char umplere = ' ');
    
    // 1. a.
    bool maiMare(const Dreptunghi& altul);
};

#endif