# ifndef DOG_HPP
# define DOG_HPP
#include "Animal.hpp"

class Dog : public Animal
{
    public:
        Dog();
        Dog(const Dog &obg_data);
        Dog &operator=(const Dog &obj_data);
        ~Dog();
        void makeSound()const;

};
#endif
