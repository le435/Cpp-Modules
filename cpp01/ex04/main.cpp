
#include <iostream>
#include <fstream>
void replaceStr(std::string &text, std::string &s1, std::string &s2)
{
    if(s1.empty())
        return ;

    size_t pos = 0;
    while ((pos = text.find(s1, pos)) != std::string::npos)
    {
        text.erase(pos, s1.length());
        text.insert(pos, s2);
        pos += s2.length();
    }
    

}
int main(int ac, char **av)
{
    if(ac == 4)
    {
        std::string nameFile = av[1];
        std::string s1 = av[2];
        std::string s2= av[3];
        std::ifstream inf(nameFile.c_str());
        if(!inf.is_open())
        {
            std::cerr << "error :: file not opend " << nameFile << std::endl;
            return 1;
        }
        std::string text;
        std::string line;
        while (std::getline(inf, line))
        {
            text += line;
            if(!inf.eof())
                text += '\n';
        }
        inf.close();
        replaceStr(text, s1, s2);
        std::ofstream out((nameFile + ".replace").c_str());
        if(!out.is_open())
        {
            std::cerr << "error :: file not opend " << nameFile << std::endl;
            return 1;
        }
        out << text;
        out.close();
    }   
    else
        std::cout << "you should fill three parameters \
in the following order: a filename and two strings,\
s1 and s2." << std::endl;
    
    return 0;
   
}

