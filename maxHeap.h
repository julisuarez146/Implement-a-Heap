//
// Created by Juliana Suarez.
//

#ifndef MAXHEAP_H
#define MAXHEAP_H

#include <iostream>
#include <vector>

template<typename T>
class MaxHeap
{
private:
    std::vector<T> array;

    void heapify(int i);

public:
    void push(const T& data);
    void pop();
    int size() const;
    bool empty() const;
    void print() const;
};

#include "MaxHeap.cpp"
#endif //MAXHEAP_H
