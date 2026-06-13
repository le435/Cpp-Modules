
#include <iostream>
class Fixed
{
    private:
        int fixed_point;
        static const int nb_bits = 8;
    public: 
        Fixed();
        Fixed(const Fixed& new_cpd);
        Fixed &operator=(const Fixed& new_obj);
        ~Fixed();
        int getRawBits( void ) const;
        void setRawBits( int const raw );
};
