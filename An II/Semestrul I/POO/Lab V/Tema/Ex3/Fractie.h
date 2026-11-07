#ifndef FRACTIE_H
#define FRACTIE_H

#include <compare>
#include <iostream>

// Invariant: numitor > 0, iar fractia este ireductibila
class Fractie
{
    int numarator, numitor;
    void simplifica();

public:
    explicit Fractie(int n = 0, int d = 1);

    Fractie& operator+=(const Fractie& f);
    Fractie& operator-=(const Fractie& f);
    Fractie& operator*=(const Fractie& f);
    Fractie& operator/=(const Fractie& f); // f != 0

    Fractie& operator++();      // ++f
    Fractie operator++(int);    // f++

    Fractie& operator--();      // --f
    Fractie operator--(int);    // f--

    bool operator==(const Fractie& f) const = default;
    std::strong_ordering operator<=>(const Fractie& f) const;

    explicit operator double() const;

    friend std::ostream& operator<<(std::ostream& out, const Fractie& f);
    friend std::istream& operator>>(std::istream& in, Fractie& f);
};

Fractie operator+(Fractie a, const Fractie& b);
Fractie operator-(Fractie a, const Fractie& b);
Fractie operator*(Fractie a, const Fractie& b);
Fractie operator/(Fractie a, const Fractie& b); // b != 0

std::ostream& operator<<(std::ostream& out, const Fractie& f);
std::istream& operator>>(std::istream& in, Fractie& f);

#endif