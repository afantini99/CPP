#include "Serializer.hpp"

Serializer::Serializer()
{
    std::cout << "Default constructor called" << std::endl;
}

Serializer::~Serializer()
{
    std::cout << "Default destructor called" << std::endl;
}

Serializer::Serializer(const Serializer &cpy)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = cpy;
}

Serializer& Serializer::operator=(const Serializer &cpy)
{
    if (this != &cpy)
    {

    }
    return (*this);
}

uintptr_t Serializer::serialize(Data* ptr)
{
    return reinterpret_cast<uintptr_t>(ptr);
}

Data* Serializer::deserialize(uintptr_t raw)
{
    return reinterpret_cast<Data*>(raw);
}