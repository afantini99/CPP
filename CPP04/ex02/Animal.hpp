#ifndef ANIMAL_HPP
# define ANIMAL_HPP
#   include <iostream>
#   include <string>

class Animal
{
private:
    std::string	type;
public:
    Animal();
	virtual ~Animal();
	Animal(Animal &other_animal);
	Animal & operator=(Animal &other_animal);
	virtual std::string getType(void);
	virtual void makeSound() = 0;
};

#endif