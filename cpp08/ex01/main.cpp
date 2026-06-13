#include <iostream>
#include "Span.hpp"

#include <climits>
int main()
{
    Span sp = Span(INT_MAX);
    // sp.addNumber(6);
    // sp.addNumber(3);
    // sp.addNumber(17);
    // sp.addNumber(9);
    // sp.addNumber(11);
    for(int i = 0; i <= 10000; i++)
        sp.addNumber(i);
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
    return 0;
}
