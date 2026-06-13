# ifndef BRAIN_HPP
# define BRAIN_HPP
#include <iostream>

class Brain
{
    private:
        std::string ideas[100];
    public:
        Brain();
        Brain(const Brain &obg_data);
        Brain &operator=(const Brain &obj_data);
        ~Brain();
        

};
#endif
