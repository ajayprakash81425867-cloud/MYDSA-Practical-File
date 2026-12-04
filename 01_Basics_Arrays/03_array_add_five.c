/*
 * Program 3: Create an array, print elements, add 5 to each, and print new array
 * Author: Ajay
 */
#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int size = 5;
    int i;
    
    printf("Original array: ");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    for (i = 0; i < size; i++) {
        arr[i] = arr[i] + 5;
    }
    
    printf("Updated array: ");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}