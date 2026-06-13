#include "Bureaucrat.hpp"
#include "Form.hpp"
int main()
{
    try{
        Bureaucrat b("jjj", 150);
        Form f("haha", 44, 45);

        b.signForm(f);
        std::cout << f << std::endl;

    }
    catch(const std::exception &e){
        std::cout << e.what() << std::endl;
    }
}
