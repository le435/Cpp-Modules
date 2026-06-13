
#include "Harl.hpp"
int main(int ac, char **av)
{
    if(ac != 2)
    {
        std::cout << "invalid args" << std::endl;
        return 1;
    }
    Harl harl;
     std::string arg = av[1];

        std::string lvls[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
        int i = 0;
        while (i < 4 && lvls[i]!= arg)
            i++;
        switch(i) {
            case 0:
                harl.complain("DEBUG");
                /* fall through */
            case 1:
                harl.complain("INFO");
                /* fall through */

            case 2:
                harl.complain("WARNING");
                /* fall through */

            case 3:
               harl.complain("ERROR");
                break;
            default:
                std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;

        }
}
