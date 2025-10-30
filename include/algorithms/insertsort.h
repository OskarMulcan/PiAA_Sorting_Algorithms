#ifndef SORTING_ALGORITHMS_INSERTSORT_H
#define SORTING_ALGORITHMS_INSERTSORT_H
#include <vector>

// sortowanie przez wstawianie

template <typename T>
class InsertSort
{
public:
    void sort(typename std::vector<T>::iterator start, typename std::vector<T>::iterator end){
        auto i = start;
        while (i < end){
            auto j = i;
            while (j > start && *(j-1) > *j){
                std::swap(*(j-1), *j);
                j--;
            }
            i++;
        }
    };
};

#endif //SORTING_ALGORITHMS_INSERTSORT_H
