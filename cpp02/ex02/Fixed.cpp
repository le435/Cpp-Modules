
#include "Fixed.hpp"

Fixed::Fixed():fixed_point(0){}
Fixed::Fixed(const int n):fixed_point(n << nb_bits){}
Fixed::Fixed(const float n):fixed_point(round(n * (1 << nb_bits) )){}
Fixed::Fixed(const Fixed &obj_data){
    *this = obj_data;
}
void Fixed::setRawBits(int const raw){
    std::cout << "setRawBits member function called" << std::endl;
    this->fixed_point = raw;
}
int Fixed::getRawBits()const{
    return fixed_point;
}
int Fixed::toInt() const{
    return fixed_point  >> nb_bits;
}

float Fixed::toFloat() const{
    return static_cast<float> (fixed_point) / (1 << nb_bits);
}
Fixed::~Fixed(){}

std::ostream &operator<<(std::ostream& out, Fixed const &fixed){
    out << fixed.toFloat();
    return out;
}


Fixed& Fixed::operator=(const Fixed& other){
    if(this != &other)
    {
        this->fixed_point = other.getRawBits();
    }
    return (*this);
}
bool Fixed::operator>(const Fixed& other)const{
    return(fixed_point > other.fixed_point);
}
bool Fixed::operator>=(const Fixed& other)const{
    return(fixed_point >= other.fixed_point);
}
bool Fixed::operator<(const Fixed& other)const{
    return(fixed_point < other.fixed_point);
}
bool Fixed::operator<=(const Fixed& other)const{
    return(fixed_point <= other.fixed_point);
}
bool Fixed::operator==(const Fixed& other)const{
    return(fixed_point <= other.fixed_point);
}
bool Fixed::operator!=(const Fixed& other)const{
    return(fixed_point <= other.fixed_point);
}
Fixed Fixed::operator+(const Fixed &other)const{
    return Fixed(toFloat() + other.toFloat());
}
Fixed Fixed::operator-(const Fixed &other)const{
    return Fixed(toFloat() - other.toFloat());
}
Fixed Fixed::operator*(const Fixed &other)const{
    return Fixed(toFloat() * other.toFloat());
}
Fixed Fixed::operator/(const Fixed &other)const{
    return Fixed(toFloat() / other.toFloat());
}
Fixed& Fixed::operator++(){
    fixed_point++;
    return *this;
}
Fixed& Fixed::operator--(){
    fixed_point--;
    return *this;
}

Fixed Fixed::operator++(int){
    Fixed tmp(*this);
    this->fixed_point++;
    return tmp;
}

Fixed Fixed::operator--(int){
    Fixed tmp(*this);
    this->fixed_point--;
    return tmp;
}

Fixed& Fixed::min(Fixed& a, Fixed& b){
    return (a < b) ? a : b;
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b){
    return (a < b) ? a : b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b) {
    return (a > b) ? a : b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b){
    return (a > b) ? a : b;
}
