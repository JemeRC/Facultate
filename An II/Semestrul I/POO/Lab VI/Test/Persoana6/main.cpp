#include <cassert>
#include <cstring>
#include <iostream>
#include "Persoana.h"

// int main(){
//     Persoana p1{"ana", 20};
//     Persoana p2 = p1;
//     p2.majuscule();
// 
//     p1.afiseaza();
//     p2.afiseaza();
//     std::cout << "tablouri: " << Persoana::getTablouri << '\n';
//     std::cout << "sfarsit main\n";
//     return 0;
// }


// 4.b.
void testCopiere(){
    Persoana a{"ana", 20};
    Persoana b = a;
    b.majuscule();
    assert(std::strcmp(a.getNume(), "ana") == 0);
    assert(std::strcmp(b.getNume(), "ANA") == 0);
    assert(b.getVarsta() == 20);
    assert(Persoana::getTablouri() == 2);
}

// 5.a.
void testAtribuire(){
    Persoana a{"ana", 20};
    Persoana b{"bogdan", 30};
    b = a;
    b.majuscule();
    assert(std::strcmp(a.getNume(), "ana") == 0);
    assert(std::strcmp(b.getNume(), "ANA") == 0);
    assert(b.getVarsta() == 20);

    Persoana c{"cristina", 40};
    c = b = a;
    assert(std::strcmp(c.getNume(), "ana") == 0);

    Persoana& r = a;
    a = r;
    assert(std::strcmp(a.getNume(), "ana") == 0);
    assert(Persoana::getTablouri() == 3);
}

int main(){
    testCopiere();
    assert(Persoana::getTablouri() == 0);

    // 4.d.
    //  Pentru ca in functia testCopiere avem 2 tablouri si cand ne-am intors
    // in main au fost distruse de deconstructor. 
    //  Daca aveam [ assert(Persoana::getTablouri() == 0); ] in testCopiere
    // ar fi dat eroare.

    // 5.a.
    testAtribuire();

    std::cout << "toate testele au trecut\n";
    return 0;
}