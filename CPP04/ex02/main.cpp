
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main( void )
{
	Animal* dog = new Dog();
	Animal* cat = new Cat();

	std::cout << std::endl;
	std::cout << dog->getType() << " makes ";
    dog->makeSound();
	std::cout << cat->getType() << " makes ";
    cat->makeSound();

	std::cout << std::endl;
	delete dog;
	delete cat;
}