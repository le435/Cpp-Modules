#ifndef EASYFIND_HPP
#define EASYFIND_HPP

# include <algorithm>
#include <stdexcept>

template <typename T>
typename T::iterator easyfind(T &container, int val){
    typename T::iterator it= std::find(container.begin(), container.end(), val);
    if(it == container.end())
    {
        std::cout << val;
        throw std::runtime_error(" not found on the container ");
    }
    return it;
    }

#endif



