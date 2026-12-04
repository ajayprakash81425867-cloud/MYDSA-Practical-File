/*
 * Program 4: Multiplication of Two 3x3 Matrices
 * Author: Ajay
 */
#include <stdio.h>

int main() {
    int a[3][3], b[3][3], result[3][3];
    int i, j, k;
    
    printf("Enter elements of Matrix A (3x3):\n");
    for (i = 0; i < 3; ++i)
        for (j = 0; j < 3; ++j)
            scanf("%d", &a[i][j]);
            
    printf("Enter elements of Matrix B (3x3):\n");
    for (i = 0; i < 3; ++i)
        for (j = 0; j < 3; ++j)
            scanf("%d", &b[i][j]);
            
    // Initialize result matrix to 0
    for (i = 0; i < 3; ++i)
        for (j = 0; j < 3; ++j)
            result[i][j] = 0;
            
    // Matrix multiplication logic
    for (i = 0; i < 3; ++i) {
        for (j = 0; j < 3; ++j) {
            for (k = 0; k < 3; ++k) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    
    printf("Resultant Matrix (A * B):\n");
    for (i = 0; i < 3; ++i) {
        for (j = 0; j < 3; ++j) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}