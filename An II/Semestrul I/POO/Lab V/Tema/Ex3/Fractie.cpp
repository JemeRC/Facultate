#include "Fractie.h"
#include <cassert>
#include <numeric>

Fractie::Fractie(int n, int d)
    : numarator{n}, numitor{d != 0 ? d : 1} // provizoriu
{
    simplifica();
}

void Fractie::simplifica()
{
    if (numitor < 0)
    {
        numitor = -numitor;
        numarator = -numarator;
    }
    int d = std::gcd(numarator, numitor);
    numarator /= d;
    numitor /= d;
}

Fractie& Fractie::operator+=(const Fractie& f)
{
    numarator = numarator * f.numitor + f.numarator * numitor;
    numitor = numitor * f.numitor;
    simplifica();
    return *this;
}

Fractie& Fractie::operator-=(const Fractie& f)
{
    numarator = numarator * f.numitor - f.numarator * numitor;
    numitor = numitor * f.numitor;
    simplifica();
    return *this;
}

Fractie& Fractie::operator*=(const Fractie& f)
{
    numarator *= f.numarator;
    numitor *= f.numitor;
    simplifica();
    return *this;
}

Fractie& Fractie::operator/=(const Fractie& f)
{
    assert(f.numarator != 0);
    int n = numarator * f.numitor;
    int d = numitor * f.numarator;
    numarator = n;
    numitor = d;
    simplifica();
    return *this;
}

std::strong_ordering Fractie::operator<=>(const Fractie& f) const
{
    return (numarator * f.numitor) <=> (f.numarator * numitor);
}

Fractie::operator double() const
{
    return static_cast<double>(numarator) / numitor;
}

std::ostream& operator<<(std::ostream& out, const Fractie& f)
{
    out << f.numarator << "/" << f.numitor;
    return out;
}

std::istream& operator>>(std::istream& in, Fractie& f)
{
    int n = 0, d = 0;
    char slash = 0;
    in >> n >> slash >> d;
    if (in && slash == '/' && d != 0)
    {
        f.numarator = n;
        f.numitor = d;
        f.simplifica();
    }
    else
    {
        in.setstate(std::ios::failbit);
    }
    return in;
}

Fractie operator+(Fractie a, const Fractie& b)
{
    a += b;
    return a;
}

Fractie operator-(Fractie a, const Fractie& b)
{
    a -= b;
    return a;
}

Fractie operator*(Fractie a, const Fractie& b)
{
    a *= b;
    return a;
}

Fractie operator/(Fractie a, const Fractie& b)
{
    a /= b;
    return a;
}

Fractie& Fractie::operator++(){
    *this += Fractie{1};
    return *this;
}

Fractie Fractie::operator++(int){
    Fractie f = *this;
    *this += Fractie{1};
    return f;
}

Fractie& Fractie::operator--(){
    *this -= Fractie{1};
    return *this;
}

Fractie Fractie::operator--(int){
    Fractie f = *this;
    *this -= Fractie{1};
    return f;
}