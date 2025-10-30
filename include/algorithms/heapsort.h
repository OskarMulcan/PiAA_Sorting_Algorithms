#ifndef SORTING_ALGORITHMS_HEAPSORT_H
#define SORTING_ALGORITHMS_HEAPSORT_H

#include <vector>
#include <algorithm>

template <typename T>
class Heap {
private:
    std::vector<T> heap;
    void heapifyDown(int index);
public:
    Heap(typename std::vector<T>::iterator start, typename std::vector<T>::iterator end) {
        heap.push_back(T());
        heap.insert(heap.end(), start, end);
        for (int i = heap.size() / 2; i > 0; i--) {
            heapifyDown(i);
        }
    }
    void removeMax();
    int size() const;
    bool isEmpty() const;
    T& operator[](int index);
};

template <typename T>
void Heap<T>::heapifyDown(int index) {
    int leftChild = 2 * index;
    int rightChild = 2 * index + 1;
    int largest = index;

    if (leftChild < heap.size() && heap[leftChild] > heap[largest])
        largest = leftChild;
    if (rightChild < heap.size() && heap[rightChild] > heap[largest])
        largest = rightChild;
    if (largest != index) {
        std::swap(heap[index], heap[largest]);
        heapifyDown(largest);
    }
}

template <typename T>
void Heap<T>::removeMax() {
    if (heap.size() > 1) {
        std::swap(heap[1], heap.back());
        heap.pop_back();
        heapifyDown(1);
    }
}

template <typename T>
int Heap<T>::size() const { return heap.size() - 1; }

template <typename T>
bool Heap<T>::isEmpty() const { return size() == 0; }

template <typename T>
T& Heap<T>::operator[](int index) { return heap[index]; }

// sortowanie przez kopcowanie

template <typename T>
class HeapSort {
public:
    void sort(typename std::vector<T>::iterator start, typename std::vector<T>::iterator end) {
        if (std::distance(start, end) <= 1) return;
        Heap<T> heap(start, end);

        for (auto it = end - 1; it >= start; it--) {
            *it = heap[1];
            heap.removeMax();
        }
    }
};

#endif //SORTING_ALGORITHMS_HEAPSORT_H
