#ifndef SORTING_ALGORITHMS_TIMER_H
#define SORTING_ALGORITHMS_TIMER_H
#include <chrono>

template <typename T>
std::chrono::duration<double> timer(std::vector<T> S, Sorting<T>& alg) {
    auto start = std::chrono::high_resolution_clock::now();
    alg.sort(S.begin(), S.end());
    auto end = std::chrono::high_resolution_clock::now();
    return std::chrono::duration_cast<std::chrono::microseconds>(end-start);
}

#endif //SORTING_ALGORITHMS_TIMER_H
