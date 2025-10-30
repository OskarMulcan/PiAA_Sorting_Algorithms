#ifndef SORTING_ALGORITHMS_MERGESORT_H
#define SORTING_ALGORITHMS_MERGESORT_H

#include <vector>
#include <iterator>
#include "sorting.h"

template <typename T>
class MergeSort : virtual public Sorting<T> {
private:
    std::vector<T> merge(const std::vector<T>& S1, const std::vector<T>& S2){
        std::vector<T> S;
        auto it_1 = S1.begin();
        auto it_2 = S2.begin();

        while (it_1 != S1.end() && it_2 != S2.end()) {
            if (*it_1 < *it_2) {
                S.push_back(*it_1);
                it_1++;
            } else {
                S.push_back(*it_2);
                it_2++;
            }
        }
        S.insert(S.end(), it_1, S1.end());
        S.insert(S.end(), it_2, S2.end());
        return S;
    }

public:
    void sort(typename std::vector<T>::iterator start, typename std::vector<T>::iterator end) override {
        if (std::distance(start, end) <= 1) return;
        auto middle = start + std::distance(start, end) / 2;

        std::vector<T> S1(start, middle);
        std::vector<T> S2(middle, end);
        sort(S1.begin(), S1.end());
        sort(S2.begin(), S2.end());

        std::vector<T> S = merge(S1, S2);
        std::copy(S.begin(), S.end(), start);
    }
};

#endif // SORTING_ALGORITHMS_MERGESORT_H
