#ifndef HEAP_H
#define HEAP_H

void heapify(int arr[]);

void buildHeap(int arr[]);

void heapSort(int arr[]);

typedef struct Node
{
    int sizeOfHeap;
    int value;
    struct Node *left;
    struct Node *right;
} Node;

#endif // HEAP_H