
#include "Fixed.hpp"

Fixed::Fixed():fixed_point(0)
{
    std::cout << "Default constructor called" << std::endl;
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
    std::cout << "setRawBits member function called" << std::endl;
    this->fixed_point = raw;
}
int Fixed::getRawBits( void )const
{
    std::cout << "getRawBits member function called" << std::endl;
    return fixed_point;
}

