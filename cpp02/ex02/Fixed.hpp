
#include <iostream>
#include <cmath>

class Fixed
{
    private:
        int fixed_point;
        static const int nb_bits = 8;
    public: 
        Fixed();
        Fixed(const float n);
        Fixed(const int n);
        Fixed(const Fixed& new_cpd);
        ~Fixed();
        int getRawBits( void ) const;
        void setRawBits( int const raw );
        int toInt() const;
        float toFloat() const;
        
        //operators
        Fixed &operator=(const Fixed& new_obj);
        bool operator>(const Fixed &other) const;
        bool operator>=(const Fixed &other) const;
        bool operator<(const Fixed &other) const;
        bool operator<=(const Fixed &other) const;
        bool operator==(const Fixed &other) const;
        bool operator!=(const Fixed &other) const;
        Fixed operator+(const Fixed &other)const;
        Fixed operator-(const Fixed &other)const;
        Fixed operator*(const Fixed &other)const;
        Fixed operator/(const Fixed &other)const;
        Fixed& operator++();
        Fixed& operator--();
        Fixed operator++(int);
        Fixed operator--(int);

        static Fixed& min(Fixed& a, Fixed& b);
        static const Fixed& min(const Fixed& a, const Fixed& b);
        
        static Fixed& max(Fixed& a, Fixed& b);
        static const Fixed& max(const Fixed& a, const Fixed& b);


    };
    std::ostream &operator<<(std::ostream& out, Fixed const &fixed);
