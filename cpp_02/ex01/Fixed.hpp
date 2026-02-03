#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
    private:
        int number;
        static const int fractionBits = 8;

    public:
        Fixed(); 
        Fixed(const int number);
        Fixed(const float number);
        Fixed(const Fixed& other);
        ~Fixed();
        
        Fixed& operator=(const Fixed& other);
        
        float toFloat(void) const;
        int toInt(void) const;
        
        int getRawBits(void) const;
        void setRawBits(int const raw );
};

std::ostream& operator<<(std::ostream& out, const Fixed& fixed);

#endif