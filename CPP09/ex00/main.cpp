#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cerr << "Wrong number of arguments!" <<std::endl;
        return 1;
    }
    std::ifstream file(av[1]);

    if (!file.is_open()) {
        std::cerr << "Error opening the file" << std::endl;
        return 1;
    }
    std::string riga;
    std::getline(file, riga);
    BitCoinMap map;
    while (std::getline(file, riga))
    {
        std::cout << map.showValue(riga) << std::endl;
    }
    return 0;
}