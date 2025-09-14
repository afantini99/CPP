#include "MutantStack.hpp"

template <typename T>
MutantStack<T>::MutantStack(void)
{
	return ;
}

template <typename T>
MutantStack<T>::MutantStack(const MutantStack &copy)
{
	*this = copy;
	return ;
}

template <typename T>
MutantStack<T> &MutantStack<T>::operator=(const MutantStack &copy)
{
	if (this != copy)
		*this = copy;
	return (* this);
}

template <typename T>
MutantStack<T>::~MutantStack(void)
{
	return ;
}