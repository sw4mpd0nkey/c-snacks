#include <stdlib.h>
#include <stdio.h>

/*
Heap Sort

Heap Sort is a comparison-based sorting algorithm based on the Binary Heap data structure.

- It is an optimized version of selection sort where we use a Min Heap to efficiently find the minimum element.
- The algorithm repeatedly finds the maximum (or minimum) element and swaps it with the last (or first) element.
- The process is repeated for the remaining elements until the array is sorted.
*/

void heapify(int arr[], int n, int i)
{

    int largest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;

    if (l < n && arr[l] > arr[largest])
        largest = l;

    if (r < n && arr[r] > arr[largest])
        largest = r;

    if (largest != i) {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;

        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n) {

    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for (int i = n - 1; i > 0; i--) {

        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        heapify(arr, i, 0);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; ++i) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void main() {

    int array[] = { 4, 15, 9, 2, 1, 3, 43, 66, 17, 23, 33, 31, 21 };
    int array_size = sizeof(array) / sizeof(array[0]);
    printf("Array size: %d\n", array_size);
    printf("Array: ");
    printArray(array, array_size);
    printf("\n");
    printf("---------------------------------------\n");
    heapSort(array, array_size);
    printf("Sorted: "); 
    printArray(array, array_size);
    printf("\n");
    printf("---------------------------------------\n");

}