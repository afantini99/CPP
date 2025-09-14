#include "Base.hpp"

Base::~Base()
{

}

Base * generate(void)
{
    int n = rand() % 3;

    switch (n)
    {
        case (0):
			return (std::cout << "Il puntatore generato e' classe A " << std::endl, new A);
		case (1):
			return (std::cout << "Il puntatore generato e' classe B " << std::endl, new B);
		case(2):
			return (std::cout << "Il puntatore generato e' classe C " << std::endl, new C);
		default:
			std::cout << "Puntatore nullo in arrivo" << std::endl;
    }
    return NULL;
}

void identify(Base* p)
{
    if (dynamic_cast<A*>(p)) {
        std::cout << "Oggetto è di classe A" << std::endl;
    } else if (dynamic_cast<B*>(p)) {
        std::cout << "Oggetto è di classe B" << std::endl;
    } else if (dynamic_cast<C*>(p)) {
        std::cout << "Oggetto è di classe C" << std::endl;
    }
}


void identify(Base& p)
{
    try {
		A	&ptr = dynamic_cast<A&>(p);
		(void)ptr;
		std::cout << "Riferimento all classe A" << std::endl;
	} catch (std::exception &e) { };
	try {
		B	&ptr = dynamic_cast<B&>(p);
		(void)ptr;
		std::cout << "Riferimento all classe B" << std::endl;
	} catch (std::exception &e) { };
	try {
		C	&ptr = dynamic_cast<C&>(p);
		(void)ptr;
		std::cout << "Riferimento all classe C" << std::endl;
	} catch (std::exception &e) { };
}