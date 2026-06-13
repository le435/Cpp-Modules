#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>

template <typename T>
class Array{
    private:
        T *_type;
        unsigned  int _size;
    public:
        Array(): _type(NULL), _size(0){};
        Array(unsigned int n):_type(new T[n]()), _size(n){};
        Array(Array const &other):_type(NULL), _size(0){
            *this = other;
        };
        Array& operator=(Array const &other){
            if(this != &other)
            {
                T *tmp = new T[other._size]();
                for(unsigned int i = 0;i < other._size; i++)
                    tmp[i] = other._type[i];
                delete[] _type;
                _type = tmp;
                _size = other._size;
            }
            return *this;
        }
        T &operator[](unsigned int index)
        {
            if(index >= _size)
                throw std::out_of_range("index is out of bounds");
            return _type[index];
        }
        T const &operator[](unsigned int index) const
        {
            if(index >= _size)
                throw std::out_of_range("index is out of bounds");
            return _type[index];
        }
        unsigned int size(){
            return _size;
        }
        ~Array(){
            delete[] _type;
        } 
};

#endif
