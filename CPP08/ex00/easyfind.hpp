#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>
#include <stdexcept>
#include <algorithm>
#include <vector>

class NotFoundException: public std::exception
{
    public:
			virtual const char* what() const throw()
            {
                return "Number not found";
            }
};

template <typename T>
void easyfind(T& arr, int num)
{
    typename T::iterator i;
    i = std::find(arr.begin(), arr.end(), num);
    if (i == arr.end())
        throw NotFoundException();
    std::cout << "Number found" << std::endl;
    return; 
}

#endif