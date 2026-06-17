#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>

class Fixed
{
public:
    Fixed();
    Fixed(const Fixed &other);
    Fixed &operator=(const Fixed &other);
    ~Fixed();

    Fixed(const int value);
    Fixed(const float value);

    float   toFloat(void) const;
    int     toInt(void) const;

    int     getRawBits(void) const;
    void    setRawBits(int const raw);

private:
    int                 _value;
    static const int    _bits = 8;
};

std::ostream &operator<<(std::ostream &out, const Fixed &fixed);

#endif