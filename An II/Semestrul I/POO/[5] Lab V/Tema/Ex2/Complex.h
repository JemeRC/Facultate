// Complex.h
#ifndef COMPLEX_H
#define COMPLEX_H
#include <iostream>
class Complex
{
    int re, im;
public:
    explicit Complex(int r = 0, int i = 0);
    Complex& operator+=(const Complex& c);
    Complex& operator-=(const Complex& c);
    Complex& operator*=(const Complex& c);
    Complex operator+(int x) const; // c + 2
    Complex operator-(int x) const; // c - 2
    Complex operator*(int x) const; // c * 2
    bool operator==(const Complex& c) const = default;
    double modul() const;
    void afiseaza() const;
    friend std::ostream& operator<<(std::ostream& out,
                                    const Complex& c);
    friend std::istream& operator>>(std::istream& in,
                                    Complex& c);

    Complex operator-() const{
        return Complex{-re, -im};
    }

    Complex conjugat() const{
        return Complex{re, -im};
    }

};

Complex operator+(Complex a, const Complex& b);
Complex operator-(Complex a, const Complex& b);
Complex operator*(Complex a, const Complex& b);
Complex operator+(int x, const Complex& c); // 2 + c
Complex operator-(int x, const Complex& c); // 2 - c
Complex operator*(int x, const Complex& c); // 2 * c
std::ostream& operator<<(std::ostream& out, const Complex& c);
std::istream& operator>>(std::istream& in, Complex& c);
#endif