#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <stdexcept>
#include <algorithm>

class Span
{
private:
    unsigned int max_size;
    std::vector<int> numbers;
public:
    class OutOfBound : public std::exception
	{
		public:
		const char *what() const throw()
		{
			return ("Error: Max elements reached\n");
		}
	};
	class TooFew : public std::exception
	{
		public:
		const char *what() const throw()
		{
			return ("Error: Not enough elements\n");
		}
	};
    Span(void);
	Span(unsigned int N);
	Span(const Span &copy);
	Span &operator =(const Span &copy);
	~Span(void);
    void addNumber(int number);
    int shortestSpan(void);
    int longestSpan(void);
	void addMany(int start, int end);
};

#endif