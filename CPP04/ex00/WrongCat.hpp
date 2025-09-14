#ifndef WRONGCAT_HPP
# define WRONGCAT_HPP
# include "WrongAnimal.hpp"

class WrongCat: public WrongAnimal
{
private:
	std::string	type;
public:
	WrongCat();
	~WrongCat();
	WrongCat(WrongCat &other_wrong_cat);
	WrongCat & operator=(WrongCat &other_wrong_cat);
    std::string getType();
};

#endif