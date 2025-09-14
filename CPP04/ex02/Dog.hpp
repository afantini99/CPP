#ifndef DOG_HPP
# define DOG_HPP
# include "Animal.hpp"

class Dog: public Animal
{
private:
	std::string	type;
public:
	Dog();
	~Dog();
	Dog(Dog &other_dog);
	Dog & operator=(Dog &other_dog);
	void makeSound();
    std::string getType(void);
};

#endif