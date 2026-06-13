#include "Bureaucrat.hpp"

int main()
{
    Bureaucrat("kkk", 1);
    Bureaucrat("kkk", 150);
    try{
        Bureaucrat b1("kkk", 150);
        b1.incrementGrade();
        std::cout << b1 << std::endl;
        b1.decrementGrade();
        // b1.decrementGrade();
        std::cout << b1 << std::endl;
    }
    catch (const std::exception &e){
        std::cout << e.what() << std::endl;
    }
}
