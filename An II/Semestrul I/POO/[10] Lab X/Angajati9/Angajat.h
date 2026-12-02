// Angajat.h
#ifndef ANGAJAT_H
#define ANGAJAT_H

#include <string>

// Invariant: salariu >= 0 (lei pe lună)
// Clasă abstractă: postul depinde de felul angajatului (post este pură).
class Angajat
{
protected:
    std::string nume;
    int salariu;
    Angajat(const std::string& n, int s);   // s >= 0
private:
    static inline int existenti = 0;        // angajații care există acum
public:
    Angajat(const Angajat& a);              // copia este încă un angajat
    Angajat(Angajat&& a) noexcept;
    Angajat& operator=(const Angajat&) = default;
    Angajat& operator=(Angajat&&) noexcept = default;
    virtual ~Angajat();
    const std::string& getNume() const { return nume; }
    int getSalariu() const { return salariu; }
    virtual int venit() const { return salariu; }   // lei pe lună
    void mareste(int procent);              // procent >= 0
    virtual void afiseaza() const;
    virtual std::string post() const = 0;   // funcție virtuală pură
    static int getExistenti() { return existenti; }
};

#endif
