#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

# include <stack>
# include <iostream>
# include <vector>

template <typename T> 
class MutantStack : public std::stack<T>
{
	public:
	MutantStack(void);
	MutantStack(const MutantStack &copy);
	MutantStack &operator=(const MutantStack &copy);
	virtual ~MutantStack(void);
	
	typedef typename std::stack<T>::container_type::iterator iterator;
	iterator begin()
	{
		return this->c.begin();
	};
	iterator end()
	{
		return this->c.end();
	};
	
};

#include "MutantStack.tpp"

#endif