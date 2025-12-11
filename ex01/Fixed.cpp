#include "Fixed.hpp"

Fixed::Fixed(): rawBits(0){
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other)
{
    std::cout << "Copy Constrcator called" << std::endl;
    rawBits = other.rawBits;
}

Fixed &Fixed::operator=(const Fixed &other)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this == &other)
        return *this;
    rawBits = other.rawBits;
    return *this;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called"  << std::endl;
    return rawBits;
}

void Fixed::setRawBits(int const raw)
{
    std::cout << "setRawBits member function called" << std::endl;
    rawBits = raw;
};

Fixed::Fixed(const int value)
{
    std::cout << "Int Constructor called" << std::endl;
    rawBits = value << fractionBits;
}

Fixed::Fixed(const float value){
    std::cout << "Float constructor called" << std::endl;
    rawBits = roundf(value * (1 << fractionBits));
}

float Fixed::toFloat(void) const
{
    return float((rawBits) / (1 << fractionBits));
}

int Fixed::toInt() const {
    return  rawBits >> fractionBits;
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed) {
    out << fixed.toFloat();
    return out;
}
