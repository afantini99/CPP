#include "Span.hpp"

int main()
{
    Span sp = Span(5);
    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;
    Span tanti = Span(10000);

    tanti.addMany(1, 10000);
    std::cout << tanti.shortestSpan() << std::endl;
    std::cout << tanti.longestSpan() << std::endl;

    return 0;
}