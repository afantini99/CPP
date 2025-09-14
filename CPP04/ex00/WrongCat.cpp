
#include "WrongCat.hpp"

WrongCat::WrongCat()
{
	this->type = "wrong cat";
	std::cout << "Wrong Cat constructor called" << std::endl;
}

WrongCat::~WrongCat()
{
	std::cout << "Wrong Cat destructor called" << std::endl;
}

WrongCat::WrongCat(WrongCat & ref)
{
	this->type = ref.getType();
	std::cout << "Wrong Cat constructor called with a copy" << std::endl;
}

WrongCat & WrongCat::operator=(WrongCat &other_wrong_cat)
{
	this->type = other_wrong_cat.type;
	return (*this);
}

std::string WrongCat::getType(void)
{
	return (type);
}