#include "Fixed.hpp"


Fixed::Fixed()
{
    this->value = 0;
    std::cout << "Default constructor called" << std::endl;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const int integer) {
	std::cout << "Int constructor called" << std::endl;
	value = integer * static_cast<int>(pow(2, this->bits));
}

Fixed::Fixed(const float floatingPoint) {
	std::cout << "Float constructor called" << std::endl;
	value = roundf(floatingPoint * pow(2, this->bits));
}

Fixed::Fixed(Fixed const &object)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = object;
}

Fixed& Fixed::operator=(const Fixed& object)
{
    std::cout << "Copy assignment operator called" << std::endl;
    value = object.getRawBits();
    return *this;
}

int Fixed::getRawBits( void ) const
{
    return (value);
}

void Fixed::setRawBits( int val )
{
    value = val;
}

float Fixed::toFloat( void ) const
{
    return (value / pow(2, this->bits));
}

int Fixed::toInt( void ) const
{
    return (value / static_cast<int>(pow(2, this->bits)));
}

std::ostream& operator<<(std::ostream &os, const Fixed &f)
{
    os << f.toFloat();
    return os;
}