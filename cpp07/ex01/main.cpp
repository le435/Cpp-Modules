#include "iter.hpp"
// #include <cctype>
void print_f(int &s)
{   
    std::cout << s;
}
void uper(char &c)
{
    if(c >= 'a' && c <= 'z')
        c -= 32;
    std::cout << c ; 
}
int main()
{
    std::cout << "---------test 1------------" << std::endl;
    int arr[] = {1, 2, 3};
    const size_t size = 3; 
    ::iter(arr, size, print_f);
    std::cout << "\n---------test 2------------" << std::endl;

    char c[]  = {'a', 'b', 'c'};
    ::iter(c, size, uper);


}
