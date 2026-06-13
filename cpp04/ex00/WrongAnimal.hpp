# ifndef WRONG_ANIMAL_HPP
# define WRONG_ANIMAL_HPP
#include <iostream>

class WrongAnimal
{
    protected:
        std::string type;
    public:
        WrongAnimal();
        WrongAnimal(const WrongAnimal &obg_data);
        WrongAnimal &operator=(const WrongAnimal &obj_data);
        ~WrongAnimal();

        void makeSound() const;

};
#endif
