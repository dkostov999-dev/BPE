#include <stdio.h>

void printChars(char c, int count) {
    for (int i = 0; i < count; i++) {
        printf("%c", c);
    }
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    int colSize = n / 2;
    int midSize = 2 * n - 2 * colSize - 4;

    
    printf("/");
    printChars('^', colSize);
    printf("\\");
    printChars('_', midSize);
    printf("/");
    printChars('^', colSize);
    printf("\\\n");

    
    for (int i = 0; i < n - 2; i++) {
        printf("|");
        if (i == n - 3) { 
            printChars(' ', colSize + 1);
            printChars('_', midSize);
            printChars(' ', colSize + 1);
        } else {
            printChars(' ', 2 * n - 2);
        }
        printf("|\n");
    }

    
    printf("\\");
    printChars('_', colSize);
    printf("/");
    printChars(' ', midSize);
    printf("\\");
    printChars('_', colSize);
    printf("/\n");

    return 0;
}