// main.cpp
#include <iostream>
#include <string>

// Funcție dintr-o bibliotecă veche, scrisă în C: nu modifică textul,
// dar parametrul ei nu este const.
int numaraVocale(char* text)
{
    int n = 0;
    for (int i = 0; text[i] != '\0'; i++)
    {
        char c = text[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        {
            n++;
        }
    }
    return n;
}

int main()
{
    const std::string cuvant = "laborator";
    // cuvant.c_str() este un const char*: fără const_cast, apelul nu se compilează
    std::cout << numaraVocale(const_cast<char*>(cuvant.c_str())) << "\n";

    // aceiași octeți, citiți ca alt tip: reinterpret_cast
    unsigned int numar = 0x12345678;
    const unsigned char* octeti = reinterpret_cast<const unsigned char*>(&numar);
    std::cout << std::hex;
    for (int i = 0; i < 4; i++)
    {
        std::cout << static_cast<int>(octeti[i]) << " ";
    }
    std::cout << "\n";
    return 0;
}
