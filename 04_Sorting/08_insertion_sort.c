/*
 * Program 8: Insertion Sort
 * Author: Ajay
 */
#include <stdio.h>

void insertionSort(int arr[], int n) {
    int i, key, j;
    for (i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int ascending[] = {10, 20, 30, 40, 50};
    int n1 = sizeof(ascending) / sizeof(ascending[0]);
    printf("Original (Ascending): ");
    printArray(ascending, n1);
    insertionSort(ascending, n1);
    printf("Sorted: ");
    printArray(ascending, n1);
    
    int descending[] = {50, 40, 30, 20, 10};
    int n2 = sizeof(descending) / sizeof(descending[0]);
    printf("Original (Descending): ");
    printArray(descending, n2);
    insertionSort(descending, n2);
    printf("Sorted: ");
    printArray(descending, n2);
    
    int random[] = {12, 11, 13, 5, 6};
    int n3 = sizeof(random) / sizeof(random[0]);
    printf("Original (Random): ");
    printArray(random, n3);
    insertionSort(random, n3);
    printf("Sorted: ");
    printArray(random, n3);
    
    return 0;
}