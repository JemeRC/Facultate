// Scanner.h
#ifndef SCANNER_H
#define SCANNER_H

// Invariant: rezolutie > 0 (puncte pe inch)
class Scanner
{
    int rezolutie;
public:
    explicit Scanner(int r);            // r > 0
    ~Scanner();
    int getRezolutie() const { return rezolutie; }
    void afiseaza() const;
};

#endif
