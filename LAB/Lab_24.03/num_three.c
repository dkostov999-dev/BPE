#include <stdio.h>

int main() {
    int n, i, j;

    
    printf(" Enter size(n x n): ");
    scanf("%d", &n);

    
    int matrix[n][n];

    
    printf("Enter elements: \n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    
    printf("\nGlawen diagonal: ");
    for (i = 0; i < n; i++) {
        printf("%d ", matrix[i][i]);
    }

    
    printf("\nWtorostepenen diagonal: ");
    for (i = 0; i < n; i++) {
        printf("%d ", matrix[i][n - 1 - i]);
    }

   
    printf("\nElementi na glawniq diagonal: ");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (j > i) {
                printf("%d ", matrix[i][j]);
            }
        }
    }

    
    printf("\nElementi pod glawniq diagonal: ");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i > j) {
                printf("%d ", matrix[i][j]);
            }
        }
    }

    
    return 0;
}