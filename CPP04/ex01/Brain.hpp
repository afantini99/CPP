#ifndef BRAIN_HPP
# define BRAIN_HPP
#   include <iostream>
#   include <string>

class Brain
{
private:
    std::string	ideas[100];
	int num;
public:
    Brain();
	~Brain();
	Brain(Brain &other_brain);
	Brain& operator=(Brain &other_brain);
	std::string* getIdeas(void);
	void setIdea(std::string idea);
};

#endif