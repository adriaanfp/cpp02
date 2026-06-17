#include <iostream>
#include <cmath>
#include "Fixed.hpp"


Fixed::Fixed() : _value(0) {}

Fixed::Fixed(const Fixed &other) : _value(0)
{
    *this = other;
}

Fixed &Fixed::operator=(const Fixed &other)
{
    if (this != &other)
        _value = other._value;
    return *this;
}

Fixed::~Fixed() {}


Fixed::Fixed(const int value)
{
    _value = value << _bits;
}

Fixed::Fixed(const float value)
{
    _value = roundf(value * (1 << _bits));
}


float Fixed::toFloat(void) const
{
    return (float)_value / (1 << _bits);
}

int Fixed::toInt(void) const
{
    return _value >> _bits;
}


int Fixed::getRawBits(void) const
{
    return _value;
}

void Fixed::setRawBits(int const raw)
{
    _value = raw;
}

bool Fixed::operator>(const Fixed &other) const  { return _value > other._value; }
bool Fixed::operator<(const Fixed &other) const  { return _value < other._value; }
bool Fixed::operator>=(const Fixed &other) const { return _value >= other._value; }
bool Fixed::operator<=(const Fixed &other) const { return _value <= other._value; }
bool Fixed::operator==(const Fixed &other) const { return _value == other._value; }
bool Fixed::operator!=(const Fixed &other) const { return _value != other._value; }

Fixed Fixed::operator+(const Fixed &other) const
{
    Fixed result;
    result.setRawBits(_value + other._value);
    return result;
}

Fixed Fixed::operator-(const Fixed &other) const
{
    Fixed result;
    result.setRawBits(_value - other._value);
    return result;
}

Fixed Fixed::operator*(const Fixed &other) const
{
    Fixed result;
    result.setRawBits(((long long)_value * other._value) >> _bits);
    return result;
}

Fixed Fixed::operator/(const Fixed &other) const
{
    Fixed result;
    result.setRawBits(((long long)_value << _bits) / other._value);
    return result;
}


Fixed &Fixed::operator++(void)
{
    _value++;
    return *this;
}

Fixed &Fixed::operator--(void)
{
    _value--;
    return *this;
}

Fixed Fixed::operator++(int)
{
    Fixed old(*this);
    _value++;
    return old;
}

Fixed Fixed::operator--(int)
{
    Fixed old(*this);
    _value--;
    return old;
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
    return (a < b) ? a : b;
}

const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
    return (a < b) ? a : b;
}

Fixed &Fixed::max(Fixed &a, Fixed &b)
{
    return (a > b) ? a : b;
}

const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
    return (a > b) ? a : b;
}


std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
    out << fixed.toFloat();
    return out;
}