#include "Animal.hpp"
Animal::Animal(){
        std::cout << "The Constroctor Animal is called " << std::endl;

};
Animal::Animal(const Animal &obg_data){
    std::cout << "The Copy Constroctor Animal is called " << std::endl;
    *this = obg_data;
};
Animal &Animal::operator=(const Animal &obj_data){
    std::cout << "The Copy assignement Animal is called " << std::endl;
    this->type = obj_data.type;
    return *this;

};
Animal::~Animal(){
    std::cout << "The Destroctor Animal is called " << std::endl;

};

void Animal::makeSound() const{
    std::cout << "sound " << std::endl;
}

std::string Animal::getType() const 
{
    return this->type;
}
