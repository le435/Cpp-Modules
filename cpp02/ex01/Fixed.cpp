
#include "Fixed.hpp"

Fixed::Fixed():fixed_point(0)
{
    std::cout << "Default constructor called" << std::endl;
}
Fixed::Fixed(const int n):fixed_point(n << nb_bits)
{
    std::cout << "int constructor called" << std::endl;
}
Fixed::Fixed(const float n):fixed_point(round(n * (1 << nb_bits) ))
{
    std::cout << "float constructor called" << std::endl;
}
Fixed::Fixed(const Fixed &obj_data)
{
    std::cout << "copy constroctor" << std::endl;
    *this = obj_data;
}
Fixed& Fixed::operator=(const Fixed& obj_data)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if(this != &obj_data)
    {
        this->fixed_point = obj_data.getRawBits();
    }
    return (*this);
}

Fixed::~Fixed()
{
    std::cout << "destroctor called " << std::endl;
}

void Fixed::setRawBits(int const raw)
{
    this->fixed_point = raw;
}
int Fixed::getRawBits( void )const
{
    return fixed_point;
}
int Fixed::toInt() const
{
    return fixed_point  >> nb_bits;
}

float Fixed::toFloat() const
{
    return static_cast<float> (fixed_point) / (1 << nb_bits);
}


std::ostream &operator<<(std::ostream& out, Fixed const &fixed)
{
    out << fixed.toFloat();
    return out;
}
