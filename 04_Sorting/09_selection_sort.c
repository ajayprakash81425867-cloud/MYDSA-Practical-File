/*
 * Program 9: Selection Sort
 * Author: Ajay
 */
#include <stdio.h>

void selectionSort(int arr[], int n) {
    int i, j, min_idx, temp;
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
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
    printArray(ascending, n1); // Fixed typo
    selectionSort(ascending, n1);
    printf("Sorted: ");
    printArray(ascending, n1); // Fixed typo
    
    int descending[] = {50, 40, 30, 20, 10};
    int n2 = sizeof(descending) / sizeof(descending[0]);
    printf("Original (Descending): ");
    printArray(descending, n2);
    selectionSort(descending, n2);
    printf("Sorted: ");
    printArray(descending, n2);
    
    int random[] = {64, 25, 12, 22, 11};
    int n3 = sizeof(random) / sizeof(random[0]);
    printf("Original (Random): ");
    printArray(random, n3);
    selectionSort(random, n3);
    printf("Sorted: ");
    printArray(random, n3);
    
    return 0;
}