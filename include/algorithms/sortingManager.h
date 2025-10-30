#ifndef SORTING_ALGORITHMS_SORTINGMANAGER_H
#define SORTING_ALGORITHMS_SORTINGMANAGER_H
#include <vector>
#include <ctime>
#include <cstdlib>
#include <cstdio>
#include <iostream>
#include "mergesort.h"
#include "quicksort.h"
#include "introsort.h"

template <typename T>
class SortingManager{
public:

    static std::vector<T> generateVector(int size, int valueLimit);
    static void sortPercentage(std::vector<T>::iterator start, std::vector<T>::iterator end, double percentage);
    bool isSorted(const std::vector<T>& S);
    static void sortDecreasing(std::vector<T>::iterator start, std::vector<T>::iterator end);
};

template <typename T>
std::vector<T> SortingManager<T>::generateVector(int size, int valueLimit) {
    std::vector<T> S;
    for (int i = 0; i < size; i++){
        S.push_back(rand()%valueLimit);
    }
    return S;
}

template <typename T>
void SortingManager<T>::sortPercentage(std::vector<T>::iterator start, std::vector<T>::iterator end, double percentage) {
    auto totalElements = std::distance(start, end);
    auto countToSort = static_cast<int>(std::floor(percentage/100 * totalElements));
    if (countToSort <= 0 || countToSort > totalElements) return;
    auto newEnd = start + countToSort;
    IntroSort introSort = IntroSort<T>();
    introSort.sort(start, newEnd);
}

template <typename T>
bool SortingManager<T>::isSorted(const std::vector<T>& S) {
    for (auto i = 1; i < S.size(); i++) {
        if (S[i - 1] > S[i]) return false;
    }
    return true;
}

template <typename T>
void SortingManager<T>::sortDecreasing(std::vector<T>::iterator start, std::vector<T>::iterator end) {
    std::sort(start, end, std::greater<int>());
}



#endif //SORTING_ALGORITHMS_SORTINGMANAGER_H
