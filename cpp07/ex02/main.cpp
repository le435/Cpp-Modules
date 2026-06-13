#include <iostream>
#include "Array.hpp"
#include <iostream>
#include "Array.hpp"
int main()
{
    // const Array<int> a(4);
    // Array<int> b(8);
    std::cout << "--------Test 1--------" << std::endl;
    // Array<int> a;
    // std::cout << a.size() << std::endl;
    Array<int> empty;
    std::cout << "size: " << empty.size() << std::endl; // 0
    std::cout << "--------Test 2--------" << std::endl;
    Array<int> a(4);
    a[0] = 1 ;
    a[1] = 2 ;
    a[2] = 3 ;
    a[3] = 4 ;
 
    for (size_t i = 0; i < a.size(); i++)
    std::cout << "[a] = " << a[i] << std::endl;
 
}
