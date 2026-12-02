#ifndef PERSOANA_H
#define PERSOANA_H

class Persoana{
    char *nume;
    int varsta;
    static inline int tablouri = 0;
    static char* copiaza(const char* s);
    static void elibereaza(char* s);
public:
    Persoana(const char* n, int v);
    ~Persoana();
    const char* getNume() const { return nume; }
    int getVarsta() const { return varsta; }
    static int getTablouri() { return tablouri; }
    void majuscule();
    void afiseaza() const;

    // 4.a.
    Persoana(const Persoana& p);

    // 5.
    Persoana& operator=(const Persoana& p);

    // 5.a.
    //  Primim 
};

#endif