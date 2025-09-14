#include "Dog.hpp"

Dog::Dog()
{
	std::cout << "Dog constructor called" << std::endl;
	brain = new Brain();
	this->type = "Dog";
}

Dog::~Dog()
{
	delete brain;
	std::cout << "Dog destructor called" << std::endl;
}

Dog::Dog(Dog &other_dog)
{
	brain = new Brain(*other_dog.brain);
	this->type = other_dog.getType();
	std::cout << "Dog constructor called with a copy" << std::endl;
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

Brain* Dog::getBrain(void)
{
	return(brain);
}
