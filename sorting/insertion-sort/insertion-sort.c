#include <stdlib.h>
#include <stdio.h>

/*
Insertion Sort

Simple sorting algorithm which iteratively moves through an array from index 1 to the
highest index iteratively placing values into their correct order by comparing the current
key against what has previously been sorted. The basic steps are:
- Start with index 1, which is the second element
- Compare index 1 with index 0 and swap them if index 1 < index 0
- Move to index 2 and compare index 2 to indicies 0 and 1 and place the index 2 value in its
  corect position
- Repeat this process until the entire array is sorted
*/

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; ++i) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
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
    insertionSort(array, array_size);
    printf("Sorted: "); 
    printArray(array, array_size);
    printf("\n");
    printf("---------------------------------------\n");

}