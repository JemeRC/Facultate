// main.cpp
#include <iostream>

class Motor
{
public:
    Motor() { std::cout << "Motor "; }
    ~Motor() { std::cout << "~Motor "; }
    void porneste() const { std::cout << "Motor::porneste "; }
};

class Baterie
{
public:
    Baterie() { std::cout << "Baterie "; }
    ~Baterie() { std::cout << "~Baterie "; }
    void porneste() const { std::cout << "Baterie::porneste "; }
};

class Senzor
{
public:
    Senzor() { std::cout << "Senzor "; }
    ~Senzor() { std::cout << "~Senzor "; }
};

class Hibrid : public Baterie, public Motor
{
    Senzor s;
public:
    Hibrid() { std::cout << "Hibrid "; }
    ~Hibrid() { std::cout << "~Hibrid "; }
    void porneste() const
    {
        Motor::porneste();
        Baterie::porneste();
    }
};

int main()
{
    {
        Hibrid h;
        std::cout << "│ ";
        h.porneste();
        h.Baterie::porneste();
        std::cout << "│ ";
    }
    std::cout << "\n";
    return 0;
}
