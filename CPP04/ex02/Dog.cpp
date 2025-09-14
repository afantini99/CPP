#include "Dog.hpp"

Dog::Dog()
{
	this->type = "Dog";
	std::cout << "Dog constructor called" << std::endl;
}

Dog::~Dog()
{
	std::cout << "Dog destructor called" << std::endl;
}

Dog::Dog(Dog & ref)
{
	this->type = ref.getType();
	std::cout << "Cat constructor called with a copy" << std::endl;
}

Dog & Dog::operator=(Dog &other_dog)
{
	this->type = other_dog.type;
	return (*this);
}

void Dog::makeSound()
{
	std::cout << "Bau!!!" << std::endl;
}


std::string Dog::getType(void)
{
    return (type);
}
