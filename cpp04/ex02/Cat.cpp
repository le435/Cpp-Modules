#include "Cat.hpp"
Cat::Cat(): brain(new Brain()){
    type = "Cat";
    std::cout << "The Constroctor Cat is called " << std::endl;

};
Cat::Cat(const Cat &obj_data): Animal(obj_data), brain(new Brain(*obj_data.brain)){
    std::cout << "The Copy Constroctor Cat is called " << std::endl;
    type = obj_data.type;
    
};
Cat &Cat::operator=(const Cat &obj_data) {
    std::cout << "The Copy assignement Cat is called " << std::endl;
    if (this != &obj_data) {
        this->type = obj_data.type;
        delete this->brain;                  
        this->brain = new Brain(*obj_data.brain);
    }

    return *this;
};
Cat::~Cat(){
    delete brain;
    std::cout << "The Destroctor Cat is called " << std::endl;
};
void Cat::makeSound() const{
    std::cout << "maw maw" << std::endl;
}

