#include <stdio.h>
#include <stdbool.h>

int main() {
    int n, i, j;
    bool isMagic = true;

    printf("Size of the square (n): ");
    scanf("%d", &n);

    int matrix[n][n];

    
    printf("Enter an elemenet:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    
    int targetSum = 0;
    for (j = 0; j < n; j++) {
        targetSum += matrix[0][j];
    }

    
    for (i = 1; i < n; i++) {
        int rowSum = 0;
        for (j = 0; j < n; j++) {
            rowSum += matrix[i][j];
        }
        if (rowSum != targetSum) isMagic = false;
    }

    
    for (j = 0; j < n; j++) {
        int colSum = 0;
        for (i = 0; i < n; i++) {
            colSum += matrix[i][j];
        }
        if (colSum != targetSum) isMagic = false;
    }

    
   

    
    if (isMagic) {
        printf("\nThe square is magic (Magic sum: %d)\n", targetSum);
    } else {
        printf("\nThe square is not magic\n");
    }

    return 0;
}