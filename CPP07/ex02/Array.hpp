#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <iostream>

template <typename T>
class Array {
private:
    T *elements;
    size_t size;

public:
    Array();
    Array(int n);
    Array(Array &other_array);

    ~Array();

	Array & operator=(Array &other_array);
    T& operator[](size_t index);

    size_t getSize() const;
};

#include "Array.tpp"
#endif