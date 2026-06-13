#include "Dog.hpp"
Dog::Dog() :Animal()
{
    type = "Dog";
    std::cout << "The Constroctor Dog is called " << std::endl;
}
Dog::Dog(const Dog &obg_data) : Animal(obg_data){
    std::cout << "The Copy Constroctor Dog is called " << std::endl;
    *this = obg_data ;

};
Dog &Dog::operator=(const Dog &obj_data){
    std::cout << "The Copy assignement Dog is called " << std::endl;
    this->type = obj_data.type;
    return *this;

};
Dog::~Dog(){
    std::cout << "The Destroctor Dog is called " << std::endl;
};

void Dog::makeSound() const{
    std::cout << "Haw haw" << std::endl;
}
