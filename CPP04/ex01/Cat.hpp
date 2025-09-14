
#ifndef CAT_HPP
# define CAT_HPP
# include "Animal.hpp"
# include "Brain.hpp"

class Cat: public Animal
{
private:
	std::string	type;
	Brain *brain;
public:
	Cat();
	~Cat();
	Cat(Cat &other_cat);
	Cat& operator=(Cat &other_cat);
	void makeSound();
    std::string getType(void);
	Brain* getBrain(void);
};

#endif