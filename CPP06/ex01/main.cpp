
#include "Serializer.hpp"

int	main(void)
{
	Data ptr;

	if (&ptr == Serializer::deserialize(Serializer::serialize(&ptr))) {
		std::cout << "Same pointer\n";
		return (0);
	}
	std::cout << "\033[1;31mERROR\033[0m Different pointers\n";
	return (1);
}