#include "Cat.hpp"
Cat::Cat(): Animal(){
    type = "Cat";
    std::cout << "The Constroctor Cat is called " << std::endl;

};
Cat::Cat(const Cat &obj_data): Animal(obj_data){
    std::cout << "The Copy Constroctor Cat is called " << std::endl;
    *this = obj_data ;
};
Cat &Cat::operator=(const Cat &obj_data) {
    std::cout << "The Copy assignement Cat is called " << std::endl;
    this->type = obj_data.type;
    return *this;
};
Cat::~Cat(){
    std::cout << "The Destroctor Cat is called " << std::endl;
};
void Cat::makeSound() const{
    std::cout << "maw maw" << std::endl;
}
