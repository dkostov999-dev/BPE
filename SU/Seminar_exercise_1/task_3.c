#include <stdio.h>

int main() {
    char c;
    int i, j;

    printf("Enter a symbol: ");
    scanf(" %c", &c);

    for(i = 1; i <= 5; i++) {
        for(j = 1; j <= 10; j++) {

            if(i == 1 || i == 5) {
                printf("%c", c);
            }
            else {
                if(j == 1 || j == 10)
                    printf("%c", c);
                else
                    printf(" ");
            }

        }
        printf("\n");
    }

    return 0;
}