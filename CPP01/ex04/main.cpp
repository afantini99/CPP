#include "ex04.hpp"

int main(int argc, char **argv)
{
    if (argc != 4)
    {
        std::cout << "I parametri ineriti non sono corretti" << std::endl;
        return (1);
    }
    std::string name = argv[1];
    std::string s1 = argv[2];
    std::string s2 = argv[3];
    std::ifstream fileOrigine(name);
    if (!fileOrigine) {
        std::cerr << "Impossibile aprire il file di origine." << std::endl;
        return 1;
    }
    std::ofstream fileDestinazione(name + ".replace");
    std::string riga;
    while (getline(fileOrigine, riga))
        fileDestinazione << ft_checkline(riga, s1, s2) << std::endl;
    fileOrigine.close();
    fileDestinazione.close();
    return 0;
}