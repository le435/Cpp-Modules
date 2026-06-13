#include "Dog.hpp"
Dog::Dog() : brain(new Brain()){
    type = "Dog";
    std::cout << "The Constroctor Dog is called " << std::endl;
}
Dog::Dog(const Dog &obg_data) : Animal(obg_data) ,brain(new Brain(*obg_data.brain)){
    std::cout << "The Copy Constroctor Dog is called " << std::endl;
    type = obg_data.type;
};
Dog &Dog::operator=(const Dog &obj_data){
    std::cout << "The Copy assignement Dog is called " << std::endl;
    if (this != &obj_data) {
        this->type = obj_data.type;
        delete this->brain;                  
        this->brain = new Brain(*obj_data.brain);
    }

    return *this;
};
Dog::~Dog(){
    delete this->brain;
    std::cout << "The Destroctor Dog is called " << std::endl;
};

void Dog::makeSound() const{
    std::cout << "Haw haw" << std::endl;
}

