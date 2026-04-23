#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, odd_count = 0;
    
    printf("Enter length (n): ");
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) exit (1);

    printf("Enter a number:\n" );
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] % 2 != 0) {
            odd_count++;
        }
    }

    int *odd_arr = (int *)malloc(odd_count * sizeof(int));
    if (odd_arr == NULL && odd_count > 0) exit(1);

    int j = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            odd_arr[j] = arr[i];
            j++;
        }
    }

    printf("\nThe new list with odd numbers: \n");
    if (odd_count == 0) {
        printf("Odd numbers are not found.");
    } else {
        for (int i = 0; i < odd_count; i++) {
            printf("%d ", odd_arr[i]);
        }
    }

    
    free(arr);
    free(odd_arr);

    return 0;
}