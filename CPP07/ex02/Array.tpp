#include "Array.hpp"

template <typename T>
Array<T>::Array()
{
    elements = new T[0];
    size = 0; 
}

template <typename T>
Array<T>::Array(int n): elements(new T[n]), size(n) {}

template <typename T>
Array<T>::Array(Array &other_array): elements(new T[other_array.size]), size(other_array.size)
{
    for (size_t i = 0; i < size; ++i)
        elements[i] = other_array.elements[i];
}

template <typename T>
Array<T>::~Array()
{
    delete[] elements;
}

template <typename T>
Array<T> & Array<T>::operator=(Array &other_array)
{
    if (sizeof(&elements) != other_array.getSize())
    {
        delete[] elements;
        size = other_array.size;
        this->elements = new T[size];
    }
    for (size_t i = 0; i < size; ++i)
        elements[i] = other_array.elements[i];
    return (*this);
}

template <typename T>
T& Array<T>::operator[](size_t index)
{
    if (index >= size || index < 0) {
        throw std::out_of_range("Index out of range");
    }
    return elements[index];
}

template <typename T>
size_t Array<T>::getSize() const
{
    return size;
}