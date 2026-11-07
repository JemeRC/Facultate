#include "Persoana.h"
#include <cctype>
#include <cstring>
#include <iostream>

char* Persoana::copiaza(const char* s){
    char* t = new char[std::strlen(s) + 1];
    std::strcpy(t, s);
    tablouri++;
    return t;
}

void Persoana::elibereaza(char* s){
    if(s != nullptr)
        tablouri--;
    delete[] s;
}

Persoana::Persoana(const char* n, int v): nume{copiaza(n)}, varsta{v}{}

// 4.a.
Persoana::Persoana(const Persoana& p): nume{copiaza(p.nume)}, varsta{p.varsta} {}

// 4.c.
// Persoana::Persoana(const Persoana& p): nume{p.nume}, varsta{p.varsta} {}
// 
// Primim eroarea:
//  main: main.cpp:24: void testCopiere(): Assertion `std::strcmp(a.getNume(), "ana") == 0' failed.
// Insemnand ca a.nume si b.nume impart aceasi spatiu de memorie

Persoana::~Persoana(){
    elibereaza(nume);
}

void Persoana::majuscule(){
    for(int i = 0; nume[i] != '\0'; i++)
    nume[i] = std::toupper(nume[i]);
}

void Persoana::afiseaza() const
{
    std::cout << nume << ' ' << varsta << '\n';
}

// 5.
Persoana& Persoana::operator=(const Persoana& p){
    elibereaza(nume);
    nume = copiaza(p.nume);
    varsta = p.varsta;
    return *this;
}

