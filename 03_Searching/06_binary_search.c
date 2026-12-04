/*
 * Program 6: Binary Search (Array must be sorted)
 * Author: Ajay
 */
#include <stdio.h>

int binarySearch(int arr[], int size, int target) {
    int low = 0;
    int high = size - 1;
    
    while (low <= high) {
        int mid = low + (high - low) / 2;
        
        if (arr[mid] == target) {
            return mid;
        }
        
        if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main() {
    int data[] = {7, 9, 10, 12, 22, 45}; // Pre-sorted array
    int n = sizeof(data) / sizeof(data[0]);
    int target;
    
    printf("Enter the number to search for: ");
    scanf("%d", &target);
    
    int result = binarySearch(data, n, target);
    
    if (result != -1) {
        printf("Element found at index: %d\n", result);
    } else {
        printf("Element not found in the array.\n");
    }
    
    return 0;
}