
#include <iostream>
#include <cmath>
class Fixed
{
    private:
        int fixed_point;
        static const int nb_bits = 8;
    public: 
        Fixed();
        Fixed(const int n);
        Fixed(const float n);
        Fixed(const Fixed& obj_data);
        Fixed &operator=(const Fixed& obj_data);
        ~Fixed();
        int getRawBits( void ) const;
        void setRawBits( int const raw );
        int toInt() const;
        float toFloat() const;
};
std::ostream &operator<<(std::ostream& out, Fixed const &fixed);
