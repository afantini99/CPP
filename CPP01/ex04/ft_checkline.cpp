#include "ex04.hpp"

std::string    ft_checkline(std::string riga, std::string s1, std::string s2)
{
    size_t startPos = 0;

    while ((startPos = riga.find(s1, startPos)) != std::string::npos) {
        
        riga = riga.substr(0, startPos) + s2+ riga.substr(startPos + s1.length());
        startPos += s2.length();
    }
    return (riga);
}