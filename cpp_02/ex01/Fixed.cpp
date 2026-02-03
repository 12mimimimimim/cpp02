#include "Fixed.hpp"

Fixed::Fixed() : number(0)
{
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int num) : number(num << fractionBits)
{
    std::cout << "Int constructor called" << std::endl;
}
Fixed::Fixed(const float num) : number(roundf(num * (1 << fractionBits)))
{
    std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& other) : number(other.number)
{
    std::cout << "Copy constructor called" << std::endl;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

Fixed& Fixed::operator=(const Fixed& other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &other)
    {
        this->number = other.number;
    }
    return *this;
}

float Fixed::toFloat(void) const
{
    return (float)number / (1 << fractionBits);
}

int Fixed::toInt(void) const
{
    return number >> fractionBits;
}

int Fixed::getRawBits(void) const
{
    return number;
}

void Fixed::setRawBits(int const raw)
{
    number = raw;
}

std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
    out << fixed.toFloat();
    return out;
}