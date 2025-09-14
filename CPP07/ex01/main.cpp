#include "iter.hpp"

int	main() {
    int	arr[] = {1, 2, 3, 4, 5};
    size_t	len = sizeof(arr) / sizeof(int);

    std::cout << "Before incrementing:\n";
    ::iter(arr, len, ::printIt<const int>);
    std::cout << '\n';

    for (size_t i = 0; i < len; i++) {
        arr[i] += 1;
    }
    std::cout << "After incrementing:\n";
    ::iter(arr, len, ::printIt<const int>);
    return (0);
}