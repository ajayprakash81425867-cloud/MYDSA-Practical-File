/*
 * Program 5: Linear Search
 * Author: Ajay
 */
#include <stdio.h>

int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

int main() {
    int data[] = {12, 45, 7, 9, 10, 22};
    int n = sizeof(data) / sizeof(data[0]);
    int target;
    
    printf("Enter the number to search for: ");
    scanf("%d", &target);
    
    int result = linearSearch(data, n, target);
    
    if (result != -1) {
        printf("Element found at index: %d\n", result);
    } else {
        printf("Element not found in the array.\n");
    }
    
    return 0;
}