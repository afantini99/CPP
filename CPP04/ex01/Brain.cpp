#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain constructor called" << std::endl;
	num = 0;
}

Brain::~Brain()
{
	std::cout << "Brain destructor called" << std::endl;
}

Brain::Brain(Brain &other_brain)
{

    *this = other_brain;
	std::cout << "Brain constructor called with a copy" << std::endl;
}

Brain& Brain::operator=(Brain &other_brain)
{
	int i = 0;

    while (i < 100)
	{
	    this->ideas[i] = other_brain.ideas[i];
		i++;
	}
	return (*this);
}

std::string* Brain::getIdeas(void)
{
	std::string *ptr = new std::string[100];
	int i = 0;
	while (i < 100)
	{
		ptr[i] = ideas[i];
		i++;
	}
	return (ptr);
}

void Brain::setIdea(std::string idea)
{
	if (num < 100)
		ideas[num++] = idea;
	else
		std::cout << "Too many ideas" << std::endl;
}