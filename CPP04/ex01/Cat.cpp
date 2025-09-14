#include "Cat.hpp"

Cat::Cat()
{
	std::cout << "Cat constructor called" << std::endl;
	brain = new Brain();
	this->type = "Cat";
}

Cat::~Cat()
{
	delete brain;
	std::cout << "Cat destructor called" << std::endl;
}

Cat::Cat(Cat &other_cat)
{
	brain = other_cat.brain;
	this->type = other_cat.getType();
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

Brain* Cat::getBrain(void)
{
	return(brain);
}