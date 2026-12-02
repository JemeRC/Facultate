#include <cmath>
#include "Complex.h"

Complex::Complex(int r, int i): re{r}, im{i} {}

Complex& Complex::operator+=(const Complex& c)
{
    re += c.re;
    im += c.im;
    return *this;
}

Complex& Complex::operator-=(const Complex& c)
{
    re -= c.re;
    im -= c.im;
    return *this;
}


Complex& Complex::operator*=(const Complex& c)
{
    re *= c.re;
    im *= c.im;
    return *this;
}

Complex Complex::operator+(int x) const
{
    return Complex{re + x, im};
}

Complex Complex::operator-(int x) const
{
    return Complex{re - x, im};
}

Complex Complex::operator*(int x) const
{
    return Complex{re * x, im * x};
}

double Complex::modul() const
{
    return sqrt(re * re + im * im);
}

void Complex::afiseaza() const
{
    std::cout << *this << "\n";
}

Complex operator+(Complex a, const Complex& b)
{
    a += b;
    return a;
}

Complex operator-(Complex a, const Complex& b)
{
    a -= b;
    return a;
}

Complex operator*(Complex a, const Complex& b)
{
    a *= b;
    return a;
}

Complex operator+(int x, const Complex& c)
{
    return c + x;
}

Complex operator-(int x, const Complex& c)
{
    return c - x;
}

Complex operator*(int x, const Complex& c)
{
    return c * x;
}

std::ostream& operator<<(std::ostream& out, const Complex& c)
{
    out << c.re;
    if(c.im > 0){
        out << " + " << c.im << 'i';
    } else if(c.im < 0){
        out << " - " << abs(c.im) << 'i';
    }
    return out;
}

std::istream& operator>>(std::istream& in, Complex& c)
{
    int r = 0, i = 0;
    char semn = 0, litera = 0;
    in >> r >> semn >> i >> litera;
    if (in) {
        c.re = r;
        if(litera == 'i'){
            c.im = (-1 * (semn == '-'? 1 : 0)) * i;
        } else c.im = 0;
    }
    else
        in.setstate(std::ios::failbit);
    
    return in;
}
