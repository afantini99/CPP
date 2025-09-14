# include <iostream>

int main(int argc, char **argv)
{
	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	else
	{
		int i = 1;
		while (i < argc)
		{
			int j = 0;
			while (argv[i][j])
			{
				if (argv[i][j] > 96 && argv[i][j] < 123)
					argv[i][j] -= 32;
				std::cout << argv[i][j++];
			}
			if (++i != argc)
				std::cout << " ";
		}
	}
	std::cout << std::endl;
}