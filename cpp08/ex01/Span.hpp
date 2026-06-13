#ifndef SPAN_HPP
#define SPAN_HPP
#include <stdexcept>
#include <vector>
#include <algorithm>

class Span{
    private:
        unsigned int max;
        std::vector<int> data;
    public:
        Span();
        Span(unsigned int N);
        Span(const Span &o);
        Span &operator=(const Span &o);
        ~Span();
        void addNumber(int n);
        int shortestSpan();
        int longestSpan();
};
#endif
