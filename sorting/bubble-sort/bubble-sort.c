#include <stdlib.h>
#include <stdio.h>

/*
Bubble Sort

Simple sorting algorithm that moves from lowest to highest index of the array and 
compares the value against the one after it and swaping the values if needed. The
passes through the array are repeated until no swap has been performed during a pass
which indicates the array is completely sorted.

*/

void swap(int* val1, int* val2) {
    int temp = *val1;
    *val1 = *val2;
    *val2 = temp;
}

void bubble_sort(int *array, int size) {
    bool swapped;

    for(int i = 0; i < size - 1; i++) {
        swapped = false;

        for (int j = 0; j < (size - i - 1); j++) {
            if (array[j] > array[j + 1]) {
                swap(&array[j], &array[j+1]);
                swapped = true;
            }
        }

        if (swapped == false) break;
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
    bubble_sort(array, array_size);
    printf("Sorted: "); 
    printArray(array, array_size);
    printf("\n");
    printf("---------------------------------------\n");
}