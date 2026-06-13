#include "WrongCat.hpp"

WrongCat::WrongCat(){
	type = "WrongCat";
	std::cout << "WrongCat Constructor is Called" << std::endl;
}

WrongCat::~WrongCat(){
	std::cout << "WrongCat Destructor is Called" << std::endl;
}

WrongCat::WrongCat(WrongCat const &obg_data): WrongAnimal(obg_data){
	std::cout << "WrongCat Copy Constructor is Called" << std::endl;
	*this = obg_data;
}

WrongCat	&WrongCat::operator=(WrongCat const &obj_data){
	
	 this->type = obj_data.type;
    std::cout << "The Copy assignement Cat is called " << std::endl;
	return *this;
}

void		WrongCat::makeSound()const{
	std::cout << "maw maw!" << std::endl;
}
