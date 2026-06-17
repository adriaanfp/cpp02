#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>

class Fixed
{
public:
    // Orthodox Canonical Form
    Fixed();
    Fixed(const Fixed &other);
    Fixed &operator=(const Fixed &other);
    ~Fixed();

    // Nuevos constructores ex01
    Fixed(const int value);         // Convierte int a fixed-point
    Fixed(const float value);       // Convierte float a fixed-point

    // Conversiones ex01
    float   toFloat(void) const;    // fixed-point → float
    int     toInt(void) const;      // fixed-point → int

    int     getRawBits(void) const;
    void    setRawBits(int const raw);

private:
    int                 _value;
    static const int    _bits = 8;
};

// Sobrecarga del operador << para imprimir Fixed directamente
std::ostream &operator<<(std::ostream &out, const Fixed &fixed);

#endif