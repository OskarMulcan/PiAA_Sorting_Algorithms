#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <map>
#include "algorithms/sortingManager.h"
#include "algorithms/timer.h"
#include "algorithms/sorting.h"

const int ITERATIONS = 100;

int main(int argc, char* argv[]) {
    std::ofstream file("results.txt", std::ios::app);
    std::cout << file.is_open() << std::endl;
    srand(time(NULL));


    double sortedPercentages[] = {0, 25, 50, 75, 99, 99.7};
    int sizes[] = {10000, 50000, 100000, 500000, 1000000};
    std::string sortingAlgorithms[] = {"quicksort", "mergesort", "introsort"};
    std::map<std::string, int> sortingMap = {
            {"quicksort", 1}, {"mergesort", 2}, {"introsort", 3}};

    for (const std::string& el : sortingAlgorithms) {
        Sorting<long>* alg = nullptr;

        switch (sortingMap[el]) {
            case 1: alg = new QuickSort<long>(); break;
            case 2: alg = new MergeSort<long>(); break;
            case 3: alg = new IntroSort<long>(); break;
        }

        for (int size : sizes) {
            //for (double perc: sortedPercentages) {
                double stopper = 0;
                for (int i = 0; i < ITERATIONS; i++) {
                    std::vector<long> S = SortingManager<long>::generateVector(size, 10000000);
                    SortingManager<long>::sortDecreasing(S.begin(), S.end());
                    stopper += timer(S, *alg).count();
                }
                stopper /= ITERATIONS;
                std::cout << el << " " << size << " " << "desc" << " " << stopper << "\n";
                file << el << " " << size << " " << "desc" << " " << stopper << "\n";
            //}
        }
        file << "\n";
        delete alg;
    }
    file.close();
}
