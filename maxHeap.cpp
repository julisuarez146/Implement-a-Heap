//
// Created by Juliana Suarez.
//
#ifndef MAXHEAP_CPP
#define MAXHEAP_CPP

#include "MaxHeap.h"

// max heap
template<typename T>
void MaxHeap<T>::heapify(int i) {
    int top = i;

    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size() && array[left] > array[top])
        top = left;

    if (right < size() && array[right] > array[top])
        top = right;

    if (top != i)
    {
        std::swap(array[i], array[top]);

        heapify(top);
    }
}

// push function, add an item to the heap
template<typename T>
void MaxHeap<T>::push(const T& data) {
    array.push_back(data);

    int i = size() - 1;

    // bubble up
    while (i > 0)
    {
        int parent = (i - 1) / 2;

        if (array[parent] < array[i])
        {
            std::swap(array[parent], array[i]);

            i = parent;
        }
        else
            break;
    }
}

// pop function, remove an item from the heap
template<typename T>
void MaxHeap<T>::pop() {
    if (empty())
        return;

    std::swap(array[0], array[size() - 1]);

    array.pop_back();

    heapify(0);
}

// size function, get the size of the heap
template<typename T>
int MaxHeap<T>::size() const {
    return array.size();
}

// empty function, check if the heap its empty
template<typename T>
bool MaxHeap<T>::empty() const {
    return array.empty();
}

// print
template<typename T>
void MaxHeap<T>::print() const {
    for (const T& item : array)
        std::cout << item << " ";

    std::cout << std::endl;
}

#endif
