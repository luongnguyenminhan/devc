#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ARRAY_SIZE 1000

// Function to swap two elements
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Partition function for quicksort
int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = (low - 1);

    for (int j = low; j <= high - 1; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

// Quicksort function
void quicksort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quicksort(arr, low, pi - 1);
        quicksort(arr, pi + 1, high);
    }
}

int main() {
    printf("Hello, World! - Array Sorting Demo\n\n");

    // Seed random number generator
    srand(time(NULL));

    // Create array of 1000 random integers
    int arr[ARRAY_SIZE];
    printf("Generating %d random numbers...\n", ARRAY_SIZE);

    for (int i = 0; i < ARRAY_SIZE; i++) {
        arr[i] = rand() % 10000; // Random numbers between 0-9999
    }

    printf("First 10 elements before sorting: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Sort the array
    printf("Sorting array...\n");
    quicksort(arr, 0, ARRAY_SIZE - 1);

    printf("First 10 elements after sorting: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    printf("Array sorting completed successfully!\n");
    return 0;
}