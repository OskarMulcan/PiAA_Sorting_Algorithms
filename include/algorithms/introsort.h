#ifndef SORTING_ALGORITHMS_INTROSORT_H
#define SORTING_ALGORITHMS_INTROSORT_H

#include "quicksort.h"
#include "insertsort.h"
#include "heapsort.h"
#include "sorting.h"
#include <vector>
#include <cmath>


// sortowanie introspektywne
template <typename T>
class IntroSort : virtual public Sorting<T> {
private:
    QuickSort<T> quicksort = QuickSort<T>();
    HeapSort<T> heapsort = HeapSort<T>();
    InsertSort<T> insertsort = InsertSort<T>();

    void hybridIntroSort(typename std::vector<T>::iterator start, typename std::vector<T>::iterator end, int depthLimit);

public:
    void sort(typename std::vector<T>::iterator start, typename std::vector<T>::iterator end) override {
        int depthLimit = 2 * log2(std::distance(start, end));
        hybridIntroSort(start, end, depthLimit);
    }
};

template <typename T>
void IntroSort<T>::hybridIntroSort(typename std::vector<T>::iterator start, typename std::vector<T>::iterator end, int depthLimit) {
    if (std::distance(start, end) <= 9) {
        insertsort.sort(start, end);
        return;
    }
    if (depthLimit == 0) {
        heapsort.sort(start, end);
        return;
    }
    auto pivot = quicksort.partition(start, end);
    hybridIntroSort(start, pivot, depthLimit - 1);
    hybridIntroSort(pivot + 1, end, depthLimit - 1);
}

#endif //SORTING_ALGORITHMS_INTROSORT_H
