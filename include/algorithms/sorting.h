#ifndef SORTING_H
#define SORTING_H

#include <vector>

template <typename T>
class Sorting {
public:
    virtual void sort(typename std::vector<T>::iterator start, typename std::vector<T>::iterator end) = 0;
    virtual ~Sorting() = default;
};

#endif // SORTING_H
