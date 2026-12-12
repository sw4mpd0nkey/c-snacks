#include <stdlib.h>
#include <stdio.h>

/*
Selection Sort

Selection sort is a comparison based sort which iterates over the array and selects
the smallest element from the unsorted part and swaps it with the first unsorted element.

*/

void swap(int* val1, int* val2) {
    int temp = *val1;
    *val1 = *val2;
    *val2 = temp;
}

void selectionSort(int array[], int n) {

    for (int i = 0; i < n - 1; ++i) {

        int min_idx = i;

        for (int j = i + 1; j < n; ++j) {
            if (array[j] < array[min_idx]) {
                min_idx = j; 
            }
        }

        swap(&array[i], &array[min_idx]);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; ++i) {
        printf("%d ", arr[i]);
    }

    printf("\n");
}

void main() {
    int array[] = {5,9,2,1, 15, 8, 21, 13};
    int array_size = sizeof(array) / sizeof(array[0]);
    printf("Array size: %d\n", array_size);
    printf("Array: ");
    printArray(array, array_size);
    printf("\n");
    printf("---------------------------------------\n");
    printf("Sorted: "); 
    selectionSort(array, array_size);
    printArray(array, array_size);
    printf("\n");
    printf("---------------------------------------\n");
}