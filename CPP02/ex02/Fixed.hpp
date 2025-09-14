#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <string>
# include <cmath>


class Fixed
{
private:
    int value;
    static const int bits = 8;
public:
    Fixed();
    ~Fixed();
    Fixed(const int integer);
    Fixed(const float floatingPoint);
    Fixed(const Fixed& object);
    Fixed& operator=(const Fixed& object);
    bool operator>(const Fixed& object);
    bool operator<(const Fixed& object);
    bool operator>=(const Fixed& object);
    bool operator<=(const Fixed& object);
    bool operator==(const Fixed& object);
    bool operator!=(const Fixed& object);
    Fixed operator+(const Fixed& object);
    Fixed operator-(const Fixed& object);
    Fixed operator*(const Fixed& object);
    Fixed operator/(const Fixed& object);
    Fixed& operator++(void);
    Fixed& operator--(void);
    Fixed operator++(int);
    Fixed operator--(int);
    static Fixed& min(Fixed& object1, Fixed& object2);
    static const Fixed& min(const Fixed& object1, const Fixed& object2);
    static Fixed& max(Fixed& object1, Fixed& object2);
    static const Fixed& max(const Fixed& object1, const Fixed& object2);
    int getRawBits( void ) const;
    void setRawBits( int val );
    float toFloat( void ) const;
    int toInt( void ) const;
};

std::ostream& operator<<(std::ostream &os, const Fixed &f);

#endif