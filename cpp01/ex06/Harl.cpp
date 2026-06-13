
#include "Harl.hpp"

void Harl::debug( void )
{
    std::cout << "\n[ DEBUG ] \n I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger.\n I really do!\n" << std::endl;
}
void Harl::info( void )
{
    std::cout << "\n [ INFO ] \n I cannot believe adding extra bacon costs more money.\n You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!\n" << std::endl;
}
void Harl::warning( void )
{
    std::cout << "\n [ WARNING ] \n  I think I deserve to have some extra bacon for free. \nI’ve been coming for years, whereas you started working here just last month.\n" << std::endl;
}
void Harl::error( void )
{
    std::cout << "[ ERROR ] \n This is unacceptable! I want to speak to the manager now.\n" << std::endl;
}
void Harl::complain( std::string level)
{
    void (Harl::*functions[4])(void) = {
        &Harl::debug,
        &Harl::info,
        &Harl::warning,
        &Harl::error
    };

    std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};

    for (int i = 0; i < 4; i++)
    {
        if (levels[i] == level)
        {
            (this->*functions[i])();
            return;
        }
    }
    std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
}
