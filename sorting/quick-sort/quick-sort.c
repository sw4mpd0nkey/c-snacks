#include <stdlib.h>
#include <stdio.h>

/*
Quick Sort

Sorting algorithm that sorts an array by repeatedly selecting a pivot point and 
partitioning the array into smaller pieces. These sections are then sorted recursively
until the entire array is sorted.

The partition() function:

- Selects a pivot element.
- Rearranges the subarray around the pivot.
- Places the pivot in its correct position.
- Returns the final index of the pivot. 

The quickSort() function:

- Calls partition() to find the pivot position.
- Recursively sorts elements on the left side of the pivot.
- Recursively sorts elements on the right side of the pivot.
- Stops when the subarray size becomes 0 or 1.
*/

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high) {

    int p = arr[low];
    int i = low;
    int j = high;

    while (i < j) {

        while (arr[i] <= p && i <= high - 1) {
            i++;
        }

        while (arr[j] > p && j >= low + 1) {
            j--;
        }
        if (i < j) {
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[low], &arr[j]);
    return j;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {

        // call partition function to find Partition Index
        int pi = partition(arr, low, high);

        // Recursively call quickSort() for left and right
        // half based on Partition Index
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; ++i) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
  
    int array[] = { 42, 13, 33, 25, 8, 1, 19, 27, 2, 5, 24, 37, 15, 3, 1 };
    int array_size = sizeof(array) / sizeof(array[0]);

    printf("Array size: %d\n", array_size);
    printf("Array: ");
    printArray(array, array_size);
    printf("\n");
    printf("---------------------------------------\n");
    quickSort(array, 0, array_size - 1);
    printf("Sorted: "); 
    printArray(array, array_size);
    printf("\n");
    printf("---------------------------------------\n");

    return 0;
}