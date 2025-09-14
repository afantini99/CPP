#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

#include <iostream>
#include <map>
#include <fstream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <sstream>
#include <iomanip>
#include <climits>

class BitCoinMap
{
    private:
        std::map<int, double> bitCoins;
        void fillMap(void);
    public:
        BitCoinMap(void);
        BitCoinMap(const BitCoinMap &src);
	    ~BitCoinMap();

        BitCoinMap&	operator=(const BitCoinMap &src);
        std::string showValue(std::string riga);
        bool checkDate(std::string str);
};


#endif