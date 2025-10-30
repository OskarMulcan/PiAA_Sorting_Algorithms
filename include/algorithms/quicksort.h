#ifndef SORTING_ALGORITHMS_QUICKSORT_H
#define SORTING_ALGORITHMS_QUICKSORT_H

#include <vector>
#include <iostream>
#include <algorithm>
#include "sorting.h"

// quicksort
template <typename T>
class QuickSort : virtual public Sorting<T> {
public:
    typename std::vector<T>::iterator partition(typename std::vector<T>::iterator start, typename std::vector<T>::iterator end) {
        auto pivot = start + std::distance(start, end) / 2;
        std::swap(*pivot, *(end - 1));
        pivot = end - 1;

        auto left = start;
        auto right = pivot - 1;

        while (left <= right) {
            while (left < pivot && *left < *pivot) left++;
            while (right > start && *right > *pivot) right--;

            if (left >= right) break;

            std::swap(*left, *right);
            left++;
            right--;
        }

        std::swap(*left, *pivot);
        return left;
    }

public:
    void sort(typename std::vector<T>::iterator start, typename std::vector<T>::iterator end) override {
        if (start >= end - 1) return;

        auto pivot = partition(start, end);
        sort(start, pivot);
        sort(pivot + 1, end);
    }
};

#endif //SORTING_ALGORITHMS_QUICKSORT_H
