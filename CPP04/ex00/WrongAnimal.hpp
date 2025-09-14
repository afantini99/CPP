#ifndef WRONG_ANIMAL_HPP
# define WRONG_ANIMAL_HPP
# include <iostream>


class WrongAnimal
{
private:
	std::string	type;
public:
	WrongAnimal();
	virtual ~WrongAnimal();
	WrongAnimal(WrongAnimal &other_wrong_animal);
	WrongAnimal & operator=(WrongAnimal &other_wrong_animal);
	virtual std::string getType();
	void makeSound();
};

#endif