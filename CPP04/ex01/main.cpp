
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main(void)
{
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    
    Animal* animals[4];
    animals[0] = new Dog();
    animals[1] = new Dog();
    animals[2] = new Cat();
    animals[3] = new Cat();
	std::cout << std::endl;
    int count = 0;
    while (count < 4)
	{
        delete animals[count++];
		std::cout << std::endl;
	}
    delete j;
	std::cout << std::endl;
    delete i;

    Dog *dog = new Dog();

    dog->getBrain()->setIdea("ciao");
    Dog dog2(*dog);
    delete dog;
    std::string *ideas = dog2.getBrain()->getIdeas();
    std::cout << ideas[0] << std::endl;
    delete[] ideas;
    
    return 0;
}
