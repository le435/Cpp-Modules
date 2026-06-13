# ifndef ANIMAL_HPP
# define ANIMAL_HPP
#include <iostream>

class Animal
{
    protected:
        std::string type;
    public:
        Animal();
        Animal(const Animal &obg_data);
        Animal &operator=(const Animal &obj_data);
        virtual ~Animal();

        virtual void makeSound() const;
        std::string getType() const ;

};
#endif
