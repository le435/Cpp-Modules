#include "Base.hpp"
#include <iostream>
#include <cstdlib>
Base * generate(void);
void identify(Base* a);
void identify(Base &a);
int main()
{
    std::srand(time(0));
    for(int i =0; i < 6 ; i++)
    {
        Base *obj = generate();

        std::cout << "Test " << i+1 << " _ ";
        std::cout << "Pointer => ";
        identify(obj);
        std::cout << " References => ";
        identify(*obj);

        delete obj;
    }
}
