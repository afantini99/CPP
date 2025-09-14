
#include "Cat.hpp"

Cat::Cat()
{
	this->type = "Cat";
	std::cout << "Cat constructor called" << std::endl;
}

Cat::~Cat()
{
	std::cout << "Cat destructor called" << std::endl;
}

Cat::Cat(Cat & ref)
{
	this->type = ref.getType();
	std::cout << "Cat constructor called with a copy" << std::endl;
}

Cat & Cat::operator=(Cat &other_cat)
{
	this->type = other_cat.type;
	return (*this);
}

void Cat::makeSound()
{
	std::cout << "Miao!!!" << std::endl;
}

std::string Cat::getType(void)
{
	return (type);
}