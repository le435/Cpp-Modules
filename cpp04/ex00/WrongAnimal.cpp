#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("WrongAnimal") {
    std::cout << "WrongAnimal constroctor is called " << std::endl;
}

WrongAnimal::~WrongAnimal() {
    std::cout << "WrongAnimal destroctor is called " << std::endl;
}

void WrongAnimal::makeSound() const {
    std::cout << "WrongAnimal sound!!\n";
}


WrongAnimal::WrongAnimal(const WrongAnimal &obg_data)
{
 std::cout << "The Copy Constroctor WrongAnimal is called " << std::endl;
    *this = obg_data;
};
WrongAnimal &WrongAnimal::operator=(const WrongAnimal &obj_data)
{
    std::cout << "The Copy assignement WrongAnimal is called " << std::endl;
    this->type = obj_data.type;
    return *this;
};
