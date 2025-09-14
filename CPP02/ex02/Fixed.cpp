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




bool Fixed::operator>(const Fixed& object)
{
    if (this->getRawBits() > object.getRawBits())
        return true;
    return false;
}

bool Fixed::operator<(const Fixed& object)
{
    if (this->getRawBits() < object.getRawBits())
        return true;
    return false;
}

bool Fixed::operator>=(const Fixed& object)
{
    if (this->getRawBits() >= object.getRawBits())
        return true;
    return false;
}

bool Fixed::operator<=(const Fixed& object)
{
    if (this->getRawBits() <= object.getRawBits())
        return true;
    return false;
}

bool Fixed::operator==(const Fixed& object)
{
    if (this->getRawBits() == object.getRawBits())
        return true;
    return false;
}

bool Fixed::operator!=(const Fixed& object)
{
    if (this->getRawBits() != object.getRawBits())
        return true;
    return false;
}

Fixed Fixed::operator+(const Fixed& object)
{
    Fixed f;
    f.setRawBits(this->getRawBits() + object.getRawBits());
    return f;
}

Fixed Fixed::operator-(const Fixed& object)
{
    Fixed f;
    f.setRawBits(this->getRawBits() - object.getRawBits());
    return f;
}

Fixed Fixed::operator*(const Fixed& object)
{
    Fixed f;
    f.setRawBits((this->getRawBits() * object.getRawBits()) / (pow(2, this->bits)));
    return f;
}

Fixed Fixed::operator/(const Fixed& object)
{
    Fixed f;
    f.setRawBits((this->getRawBits() * object.getRawBits()) * (pow(2, this->bits)));
    return f;
}

Fixed& Fixed::operator++(void)
{
    this->setRawBits(this->getRawBits() + 1);
    return *this;
}

Fixed& Fixed::operator--(void)
{
    this->setRawBits(this->getRawBits() - 1);
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed tmp = *this;
    
    (*this).value++;
    return tmp;
}

Fixed Fixed::operator--(int)
{
    Fixed tmp = *this;
    
    (*this).value--;
    return tmp;
}

Fixed& Fixed::min(Fixed& object1, Fixed& object2)
{
    if (object1.getRawBits() < object2.getRawBits())
        return (object1);
    return (object2);
}

const Fixed& Fixed::min(const Fixed &object1, const Fixed &object2)
{
    if (object1.getRawBits() < object2.getRawBits())
        return (object1);
    return (object2);
}

Fixed& Fixed::max(Fixed& object1, Fixed& object2)
{
    if (object1.getRawBits() > object2.getRawBits())
        return (object1);
    return (object2);
}

const Fixed& Fixed::max(const Fixed &object1, const Fixed &object2)
{
    if (object1.getRawBits() > object2.getRawBits())
        return (object1);
    return (object2);
}

