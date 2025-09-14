#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
	std::cout << "Wrong Animal constructor called" << std::endl;
	this->type = "animal";
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "Wrong Animal destructor called" << std::endl;
}

WrongAnimal::WrongAnimal(WrongAnimal & ref)
{
	this->type = ref.type;
	std::cout << "Wrong Animal constructor called with a copy" << std::endl;
}

WrongAnimal& WrongAnimal::operator=(WrongAnimal &other_wrong_animal)
{
	this->type = other_wrong_animal.type;
	return (*this);
}

void WrongAnimal::makeSound()
{
	std::cout << "... generic wrong animal sound ..." << std::endl;
}

std::string WrongAnimal::getType()
{
	return (type);
}