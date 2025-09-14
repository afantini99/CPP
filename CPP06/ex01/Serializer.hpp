#ifndef SERIALIZER_HPP
# define SERIALIZER_HPP

#   include <string>
#   include <iostream>
#   include <sstream>
#   include <stdint.h>

struct Data
{
    int id;
    std::string name;
    float value;
};

class Serializer
{
    public:
        static uintptr_t serialize(Data* ptr);
        static Data* deserialize(uintptr_t raw);

    private:
        Serializer();
        Serializer(const Serializer &cpy);
        ~Serializer();
        Serializer& operator=(const Serializer &cpy);
};


#endif