# ifndef CAT_HPP
# define CAT_HPP
#include "Animal.hpp"

class Cat : public Animal
{
    public:
        Cat();
        Cat(const Cat &obg_data);
        Cat &operator=(const Cat &obj_data);
        ~Cat();
        void makeSound()const;

};
#endif
