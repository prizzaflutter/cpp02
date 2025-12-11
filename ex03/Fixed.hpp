#ifndef FIXED_HPP
#define FIXED_HPP

#include "iostream"
#include "cmath"

class Fixed {
    private: 
        int rawBits;
        static const int fractionBits = 8;
    public: 
        Fixed();
        Fixed(const Fixed& other);
        Fixed& operator=(const Fixed& other);
        ~Fixed();
        int getRawBits( void ) const;
        void setRawBits( int const raw );
        Fixed(const int vlaue);
        Fixed(const float value);
        float toFloat( void ) const;
        int toInt( void ) const;

        /// --------- related to ex02 -------------

        bool operator>(const Fixed& other) const;
        bool operator<(const Fixed& other) const;
        bool operator>=(const Fixed& other) const;
        bool operator<=(const Fixed& other) const;
        bool operator==(const Fixed& other) const;
        bool operator!=(const Fixed& other) const;

        Fixed operator+(const Fixed& other) const;
        Fixed operator-(const Fixed& other) const; 
        Fixed operator*(const Fixed& other) const; 
        Fixed operator/(const Fixed& other)  const;

        Fixed operator++();
        Fixed operator++(int);
        Fixed operator--();
        Fixed operator--(int);

        static Fixed& min(Fixed& one, Fixed& two);
        static const Fixed& min(const Fixed& one, const Fixed two);
        static Fixed& max(Fixed& one, Fixed& two);
        static const Fixed& max(const Fixed& one, const Fixed& two);
};

std::ostream &operator<<(std::ostream &out, const Fixed &fixed);

#endif