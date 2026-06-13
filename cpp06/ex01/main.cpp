#include "Serializer.hpp"
#include <iostream>

int main(void) {
    Data d ;
    d.id = 42;
    d.name = "suu";

    
    std::cout <<"the pointer: "<< &d << " the id: " <<d.id << " the name: " << d.name << std::endl;
    uintptr_t u1 = Serializer::serialize(&d);
    std::cout << "----------serialization----------" << std::endl;
    std::cout << "the u1: " << u1 << std::endl;
    std::cout << "the pointer of data " << &d << std::endl;
    std::cout << "the is " << d.id << std::endl;
    std::cout << "----------deserialization----------" << std::endl;
    Data *des = Serializer::deserialize(u1);
    std::cout << "the u1: " << u1 << std::endl;

    std::cout << "the id " << des->id << std::endl; 
    std::cout << "the pointer of data " << &d << std::endl;

    
    return 0;
}
