#include "Fixed.hpp"

Fixed::Fixed(): rawBits(0){}

Fixed::Fixed(const Fixed &other)
{
    rawBits = other.rawBits;
}

Fixed &Fixed::operator=(const Fixed &other)
{
    if (this == &other)
        return *this;
    rawBits = other.rawBits;
    return *this;
}

Fixed::~Fixed()
{
}

int Fixed::getRawBits(void) const
{
    return rawBits;
}

void Fixed::setRawBits(int const raw)
{
    rawBits = raw;
};

Fixed::Fixed(const int value)
{
    rawBits = value << fractionBits;
}

Fixed::Fixed(const float value){
    rawBits = roundf(value * (1 << fractionBits));
}

float Fixed::toFloat(void) const
{
    return static_cast<float>(rawBits) / (1 << fractionBits);
}

int Fixed::toInt() const {
    return  rawBits >> fractionBits;
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}



bool Fixed::operator>(const Fixed &other) const
{
    return  rawBits > other.rawBits;
}

bool Fixed::operator<(const Fixed &other) const
{
    return  rawBits < other.rawBits;
}

bool Fixed::operator>=(const Fixed &other) const
{
    return  rawBits >= other.rawBits;
}

bool Fixed::operator<=(const Fixed &other) const
{
    return  rawBits <= other.rawBits;
}

bool Fixed::operator==(const Fixed &other) const
{
    return  rawBits == other.rawBits;
}

bool Fixed::operator!=(const Fixed &other) const
{
    return  rawBits != other.rawBits;
}

Fixed Fixed::operator+(const Fixed &other) const
{
    return Fixed(this->toFloat() + other.toFloat());
}

Fixed Fixed::operator-(const Fixed &other) const
{
    return Fixed(this->toFloat() - other.toFloat());
}

Fixed Fixed::operator*(const Fixed &other) const
{
    return Fixed(this->toFloat() * other.toFloat());
}

Fixed Fixed::operator/(const Fixed &other) const
{
    return Fixed(this->toFloat() / other.toFloat());
}

Fixed Fixed::operator++()
{
    this->rawBits++;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed old = *this;
    this->rawBits++;
    return old;
}

Fixed Fixed::operator--()
{
    this->rawBits--;
    return *this;
}

Fixed Fixed::operator--(int)
{
    Fixed old = *this;
    this->rawBits--;
    return old;
}
Fixed &Fixed::min(Fixed &one, Fixed &two)
{
    return (one > two) ? one : two;
}

const Fixed &Fixed::min(const Fixed &one, const Fixed two)
{
     return (one > two) ? one : two;
}

Fixed &Fixed::max(Fixed &one, Fixed &two)
{
    return (one > two) ? one : two;
}

const Fixed &Fixed::max(const Fixed &one, const Fixed &two)
{
    return (one > two) ? one : two;
}
