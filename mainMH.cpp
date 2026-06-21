//
// Created by Juliana Suarez.
//
#include "MaxHeap.h"

int main()
{
    MaxHeap<int> heap;

    heap.push(10);
    heap.push(40);
    heap.push(15);
    heap.push(50);
    heap.push(20);
    heap.push(100);

    std::cout << "Heap: " << std::endl;
    heap.print();

    std::cout << "Size: " << heap.size() << std::endl;

    std::cout << "Remove top" << std::endl;

    heap.pop();

    heap.print();

    std::cout << "After pop: ";
    heap.print();

    std::cout << "Empty? "
              << (heap.empty() ? "Yes" : "No")
              << std::endl;

    return 0;
}
