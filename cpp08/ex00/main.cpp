#include <iostream>
#include <vector>
#include <list>
#include <deque>


#include "easyfind.hpp"

int main()
{
    // ------------vector------------
    std::vector<int> vec;
    vec.push_back(1);
    vec.push_back(12);
    vec.push_back(42);
    // vec[2] = 7;
    try{

        std::vector<int>::iterator it = easyfind(vec, 42);
        std::cout << "Found: " << *it << std::endl;
        std::vector<int>::iterator it1 = easyfind(vec, 7);
        std::cout << "Found: " << *it1 << std::endl;


    }catch(std::exception &e){
        std::cout << e.what() << std::endl;
    }
   // ----------list--------
    std::list<int> l;
    l.push_back(1);
    l.push_back(7);
    try
    {
        std::cout << "Found: "<< *easyfind(l, 1) << std::endl;
    }
    catch(std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    //deque
    std::deque<int> d;

    d.push_back(10);
    d.push_back(20);

    try
    {
        std::cout << "Found: "<< *easyfind(d, 10) << std::endl;
    }
    catch(std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }


}
