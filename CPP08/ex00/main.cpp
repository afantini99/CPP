#include "easyfind.hpp"


int	main()
{
	std::vector<int> arr;
	int value = rand() % 100;	

	for (int i = 0; i < 10; i++)
	{
		arr.push_back(value);
		value = rand() % 100;
		std::cout << arr[i] << std::endl;
	}
    try
    {
        easyfind(arr, 3);
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    
}