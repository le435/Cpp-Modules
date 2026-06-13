#include "Span.hpp"
Span::Span():max(0){};
Span::Span(unsigned int N): max(N){};
Span::Span(const Span &o): max(o.max){};
Span &Span::operator=(const Span &o){
    if(this != &o)
    {
        max = o.max;
    }
    return *this;
};
Span::~Span(){};

void Span::addNumber(int n){
    if(data.size() >= max)
        throw std::runtime_error("span is full ");   
    data.push_back(n);
};
int Span::shortestSpan(){
    if(data.size() < 2)
        throw std::runtime_error("not enough");
    std::vector<int> sort = data;
    std::sort(sort.begin(), sort.end());
    int shortest = sort[1] - sort[0];
    for(size_t i = 0; i + 1 < sort.size(); i++)
    {
        int diff = sort[i + 1] - sort[i];
        if(diff < shortest)
            shortest = diff;
    }
    return shortest;
};
int Span::longestSpan(){
	if (data.size() < 2)
		throw std::runtime_error("Not enough numbers to find a span");
    int minV = *std::min_element(data.begin(), data.end());
    int maxV = *std::max_element(data.begin(), data.end());
    return maxV - minV;
};
