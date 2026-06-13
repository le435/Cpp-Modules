#ifndef ITER_HPP
# define ITER_HPP
#include <iostream>


template <typename T, typename F> void iter(T *adr, const size_t size, F func){
    for(std::size_t i = 0; i < size; i++)
        func(adr[i]);
};



#endif
