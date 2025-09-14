#include "BitcoinExchange.hpp"

BitCoinMap::BitCoinMap(void)
{
    fillMap();
}

BitCoinMap::BitCoinMap(const BitCoinMap &src) {
	*this = src;
}

BitCoinMap::~BitCoinMap() {};

BitCoinMap&	BitCoinMap::operator=(const BitCoinMap &src) {
	if (this != &src) {
		this->bitCoins = src.bitCoins;
	}
	return (*this);
}


void BitCoinMap::fillMap(void)
{
    std::ifstream file("data.csv");

    if (!file.is_open()) {
        std::cerr << "Errore nell'aprire il file" << std::endl;
        return ;
    }
    std::string riga;
    std::getline(file, riga);

    while (std::getline(file, riga))
    {
        size_t i = 4, virgola = 0, posizione = 0;
        std::string token1, token2;
        virgola = riga.find(',');
        if (virgola == std::string::npos) {
            std::cerr << "Formato riga non valido" << std::endl;
            return ;
        }
        token1 = riga.substr(0, virgola);
        riga.erase(0,virgola + 1);
        int key = 0;
        double num;
        while ((posizione = token1.find('-')) != std::string::npos)
        {
            token2 = token1.substr(0, posizione);
            std::stringstream ss(token2);
            ss >> num;
            key = key + num * pow(10, i);
            i -= 2;
            token1.erase(0, posizione + 1);
        }
        token2 = token1.substr(0, posizione);
        std::stringstream ss(token2);
        ss >> num;
        key = key + num * pow(10, i);
        i -= 2;
        token1.erase(0, posizione + 1);
        std::stringstream s(riga);
        s >> num;
        std::cout.precision(15);
        bitCoins[key] = num;
    }
}

std::string BitCoinMap::showValue(std::string riga)
{
    size_t i = 4, pipe = 0, posizione = 0;
    std::string token1, token2;
    pipe = riga.find('|');
    if (pipe == std::string::npos)
        return ("Error: bad input => " + riga);
    token1 = riga.substr(0, pipe);
    std::string rs = token1;
    if (!checkDate(token1))
        return ("Error: bad date format => " + token1);
    riga.erase(0, pipe + 1);
    int key = 0;
    double num;
    while ((posizione = token1.find('-')) != std::string::npos)
    {
        token2 = token1.substr(0, posizione);
        std::stringstream ss(token2);
        ss >> num;
        key = key + num * pow(10, i);
        i -= 2;
        token1.erase(0, posizione + 1);
    }
    token2 = token1.substr(0, posizione);
    std::stringstream ss(token2);
    ss >> num;
    key = key + num * pow(10, i);
    i -= 2;
    token1.erase(0, posizione + 1);
    std::stringstream s(riga);
    s >> num;
    if (num <= 0)
        return ("Error: not a positive number.");
    if (num >= INT_MAX)
        return ("Error: too large a number.");
    while (key > 0 )
    {
        if (bitCoins[key])
        {
            rs = rs + "=> ";
            std::string baseStr = rs;

            std::stringstream rss;
            rss << baseStr << num;

            std::string result = rss.str();

            result = result + " = ";
            baseStr = result;

            std::stringstream nrss;
            nrss << baseStr << std::setprecision(7) << bitCoins[key] * num ;

            rs = nrss.str();

            return (rs);
        }
        key--;
    }
    return ("Not found");
}

bool BitCoinMap::checkDate(std::string str)
{
    int i = 0;
    //std::cout <<str <<std::endl;
    while (i < 10)
    {
        if (!isdigit(str[i]) && str[i] != '-')
            return false;
        i++;
    }
    if (str.length() != 11)
        return false;
    if (str[4] != '-' || str[7] != '-')
        return false;
    return true;
}