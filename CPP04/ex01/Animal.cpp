#include "Animal.hpp"

Animal::Animal()
{
	std::cout << "Animal constructor called" << std::endl;
	this->type = "animal";
}

Animal::~Animal()
{
	std::cout << "Animal destructor called" << std::endl;
}

Animal::Animal(Animal &other_animal)
{
	this->type = other_animal.type;
	std::cout << "Animal constructor called with a copy" << std::endl;
}

Animal& Animal::operator=(Animal &other_animal)
{
	type = other_animal.type;
	return (*this);
}

void Animal::makeSound()
{
	std::cout << "... generic animal sound ..." << std::endl;
}

std::string Animal::getType(void)
{
	return (type);
}