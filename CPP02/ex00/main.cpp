#include "Fixed.hpp"

int main(void)
{
    Fixed n1;
    Fixed n2(n1);
    Fixed n3;

    n3 = n2;
    std::cout << n1.getRawBits() << std::endl;
    std::cout << n2.getRawBits() << std::endl;
    std::cout << n3.getRawBits() << std::endl;

    n1.setRawBits(1);
    std::cout << n1.getRawBits() << std::endl;
    std::cout << n2.getRawBits() << std::endl;
    std::cout << n3.getRawBits() << std::endl;
    return 0;
}