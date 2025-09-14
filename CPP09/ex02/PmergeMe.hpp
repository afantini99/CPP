#ifndef PMERGEME_HPP
# define PMERGEME_HPP

#include <iostream>
#include <vector>
#include <deque>
#include <algorithm>
#include <ctime>
#include <deque>
#include <limits>
#include <sstream>
#include <sys/time.h>

template <typename T>
void printArray(const T& arr);

template <typename T>
void mergeInsertionSort(T& arr, int left, int right, int k);

template <typename T>
void insertionSort(T& arr, int left, int right);

template <typename T>
void merge(T& arr, int left, int mid, int right);

#include "PmergeMe.tpp"

#endif