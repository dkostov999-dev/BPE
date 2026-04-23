#include <stdio.h>

int main() {

    char c;
    int i, j;

    printf("Enter a symbol: ");
    scanf(" %c", &c);

    
    for(i = 1; i <= 5; i++) {

        
        for(j = 1; j <= 5 - i; j++) {
            printf(" ");
        }

        for(j = 1; j <= 2 * i - 1; j++) {

            if(i == 5 || j == 1 || j == 2 * i - 1)
                printf("%c", c);
            else
                printf(" ");
        }

        printf("\n");
    }

    
    for(i = 4; i >= 1; i--) {

        for(j = 1; j <= 5 - i; j++) {
            printf(" ");
        }

        for(j = 1; j <= 2 * i - 1; j++) {

            if(i == 1 || j == 1 || j == 2 * i - 1)
                printf("%c", c);
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}