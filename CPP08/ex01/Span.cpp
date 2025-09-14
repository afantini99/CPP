#include "Span.hpp"

Span::Span(void)
{
	return ;
}

Span::Span(unsigned int N) : max_size(N) 
{
    if (N == 0) {
        throw std::invalid_argument("La dimensione massima deve essere positiva.");
    }
}

Span::Span(const Span &copy)
{
	*this = copy;
	numbers = copy.numbers;
	this->max_size = copy.max_size;
	return ;
}

Span& Span::operator=(const Span &copy)
{
	this->numbers = copy.numbers;
	this->max_size = copy.max_size;
	return *this;
}

Span::~Span(void)
{
	return ;
}

void Span::addNumber(int number)
{
    try
	{
		this->numbers.push_back(number);
		if (numbers.size() > this->max_size)
		{
			throw OutOfBound();
		}
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	return ;
}

int Span::shortestSpan()
{
	int diff;
	std::vector<int> tmp = this->numbers;
	try
	{
		if (this->numbers.size() < 2)
			throw TooFew();
	}
	catch (std::exception &e)
	{
		std::cerr << e.what() << '\n';
		
	}
	sort(tmp.begin(), tmp.end());
	diff = (tmp[1] - tmp[0]);
	for (std::vector<int>::iterator i = tmp.begin(); i < tmp.end() - 1; i++)
	{
		if (*(i + 1) - *i < diff)
			diff = *(i + 1) - *i;
	}
	return (diff);
}

int Span::longestSpan()
{
	std::vector<int> tmp = this->numbers;
	try
	{
		if (this->numbers.size() < 2)
			throw TooFew();
	}
	catch (std::exception &e)
	{
		std::cerr << e.what() << '\n';
	}
	sort(tmp.begin(), tmp.end());
	return (*(tmp.end() - 1) - *tmp.begin());
}

void Span::addMany(int start, int end)
{
	if (start < end)
	{
		while (start <= end)
		{
			try
			{
				if (this->numbers.size() >= this->max_size)
					throw OutOfBound();
			}
			catch (std::exception &e)
			{
				std::cerr << e.what() << '\n';
				return ;
			}
			this->numbers.push_back(start);
			start++;
		}
	}
	else
	{
		while (start >= end)
		{
			try
			{
				if (this->numbers.size() >= this->max_size)
					throw OutOfBound();
			}
			catch (std::exception &e)
			{
				std::cerr << e.what() << '\n';
				return ;
			}
			this->numbers.push_back(start);
			start--;
		}
	}
}
