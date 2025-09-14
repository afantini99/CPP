#include "PmergeMe.hpp"


std::vector<int> create_vec(char **argv, int argc)
{
    std::vector<int> arr;
    for (int i = 1; i < argc; ++i)
    {
        arr.push_back(atoi(argv[i]));
    }
    return arr;
}

std::deque<int> create_deq(char **argv, int argc)
{
    std::deque<int> arr;
    for (int i = 1; i < argc; ++i)
    {
        arr.push_back(atoi(argv[i]));
    }
    return arr;
}

int main(int argc, char **argv)
{
    std::vector<int> vec = create_vec(argv, argc);
    std::deque<int> deq = create_deq(argv, argc);
    for (std::vector<int>::iterator i = vec.begin(); i < vec.end(); ++i)
    {
        if (*i <= 0 )
        {
            std::cerr << "Error!!!" << std::endl;
            return 1;
        }
    }
    int k = 4;
    std::cout << "Before: ";
    printArray(vec);

    std::clock_t startv = std::clock();
    mergeInsertionSort(vec, 0, vec.size() - 1, k);
    std::clock_t endv = std::clock();

    std::cout << "After: ";
    printArray(vec);

    std::clock_t startd = std::clock();
    mergeInsertionSort(deq, 0, vec.size() - 1, k);
    std::clock_t endd = std::clock();

    double elapsed_microseconds = (endv - startv) / (double)CLOCKS_PER_SEC;
    std::cout << "Time to process a range of " << vec.size() << " elements with std::vector : " << elapsed_microseconds << " s" << std::endl;
    elapsed_microseconds = (endd - startd) / (double)CLOCKS_PER_SEC ;
    std::cout << "Time to process a range of " << vec.size() << " elements with std::deque : "<< elapsed_microseconds << " s" << std::endl;

    return 0;
}