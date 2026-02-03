#include "Fixed.hpp"
#include <cmath>

    Fixed::Fixed() : number(0)
    {
        std::cout << "Default constructor called" << std::endl;
    }

    Fixed::Fixed(const Fixed& other) : number(other.number)
    {
        std::cout << "Copy constructor called" << std::endl;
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

    Fixed::~Fixed()
    {
        std::cout << "Destructor called" << std::endl;
    }

    int Fixed::getRawBits(void) const 
    {   
        std::cout << "getRawBits member function called" << std::endl;
        return this->number;
    }

Fixed::Fixed(const int value)
{
    this->number = value << 8;
}

Fixed::Fixed(const float value)
{
    this->number = roundf(value * (1 << 8));
}

float Fixed::toFloat(void) const
{
    return (float)this->number / (1 << 8);
}

int Fixed::toInt(void) const
{
    return this->number >> 8;
}

int Fixed::getRawBits(void) const
{
    return this->number;
}

void Fixed::setRawBits(int const raw)
{
    this->number = raw;
}


bool Fixed::operator>(const Fixed& other) const
{
    return this->number > other.number;
}

bool Fixed::operator<(const Fixed& other) const
{
    return this->number < other.number;
}

bool Fixed::operator>=(const Fixed& other) const
{
    return this->number >= other.number;
}

bool Fixed::operator<=(const Fixed& other) const
{
    return this->number <= other.number;
}

bool Fixed::operator==(const Fixed& other) const
{
    return this->number == other.number;
}

bool Fixed::operator!=(const Fixed& other) const
{
    return this->number != other.number;
}

Fixed Fixed::operator+(const Fixed& other) const
{
    Fixed result;
    result.number = this->number + other.number;
    return result;
}

Fixed Fixed::operator-(const Fixed& other) const
{
    Fixed result;
    result.number = this->number - other.number;
    return result;
}

Fixed Fixed::operator*(const Fixed& other) const
{
    Fixed result;
    result.number = (this->number * other.number) >> 8;
    return result;
}

Fixed Fixed::operator/(const Fixed& other) const
{
    Fixed result;
    result.number = (this->number << 8) / other.number;
    return result;
}

Fixed& Fixed::operator++()
{
    this->number++;
    return *this;
}

Fixed& Fixed::operator--()
{
    this->number--;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed temp(*this);
    this->number++;
    return temp;
}

Fixed Fixed::operator--(int)
{
    Fixed temp(*this);
    this->number--;
    return temp;
}

Fixed& Fixed::min(Fixed& a, Fixed& b)
{
    if (a.number <= b.number)
        return a;
    return b;
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
    if (a.number <= b.number)
        return a;
    return b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b)
{
    if (a.number >= b.number)
        return a;
    return b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
    if (a.number >= b.number)
        return a;
    return b;
}

std::ostream& operator<<(std::ostream& out, const Fixed& fixed)
{
    out << fixed.toFloat();
    return out;
}