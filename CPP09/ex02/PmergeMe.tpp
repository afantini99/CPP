#include "PmergeMe.hpp"

template <typename T>
void merge(T& arr, int left, int mid, int right)
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    std::deque<int> L(n1);
    std::deque<int> R(n2);

    for (int i = 0; i < n1; ++i)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; ++j)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            ++i;
        } else {
            arr[k] = R[j];
            ++j;
        }
        ++k;
    }

    while (i < n1) {
        arr[k] = L[i];
        ++i;
        ++k;
    }

    while (j < n2) {
        arr[k] = R[j];
        ++j;
        ++k;
    }
}

template <typename T>
void insertionSort(T& arr, int left, int right)
{
    for (int i = left + 1; i <= right; ++i) {
        int key = arr[i];
        int j = i - 1;
        while (j >= left && arr[j] > key) {
            arr[j + 1] = arr[j];
            --j;
        }
        arr[j + 1] = key;
    }
}

template <typename T>
void mergeInsertionSort(T& arr, int left, int right, int k)
{
    if (right - left + 1 <= k) {
        insertionSort(arr, left, right);
    } else {
        int mid = left + (right - left) / 2;
        mergeInsertionSort(arr, left, mid, k);
        mergeInsertionSort(arr, mid + 1, right, k);
        merge(arr, left, mid, right);
    }
}

template <typename T>
void printArray(const T& arr) {
    for (int i = 0; i < (int)(arr.size()); i++)
        std::cout << arr[i] << " ";
    std::cout << std::endl;
}