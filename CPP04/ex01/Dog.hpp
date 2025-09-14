#ifndef DOG_HPP
# define DOG_HPP
# include "Animal.hpp"
# include "Brain.hpp"

class Dog: public Animal
{
private:
	std::string	type;
	Brain *brain;
public:
	Dog();
	~Dog();
	Dog(Dog &other_dog);
	Dog & operator=(Dog &other_dog);
	void makeSound();
    std::string getType(void);
	Brain* getBrain(void);
};

#endif