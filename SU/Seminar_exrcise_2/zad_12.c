#include <stdio.h>


void printChars(char c, int count) {
    for (int i = 0; i < count; i++) {
        printf("%c", c);
    }
}

int main() {
    int n;
    printf("Enter a value for n: ");
    scanf("%d", &n);

    int wingSize = n - 2; 
    int sideWidth = n - 1; 

    
    for (int i = 0; i < wingSize; i++) {
        if (i % 2 == 0) {
            printChars('*', sideWidth);
        } else {
            printChars('-', sideWidth);
        }
        printf("\\ /");
        if (i % 2 == 0) {
            printChars('*', sideWidth);
        } else {
            printChars('-', sideWidth);
        }
        printf("\n");
    }

    
    printChars(' ', sideWidth + 1);
    printf("@\n");

    
    for (int i = 0; i < wingSize; i++) {
        if (i % 2 == 0) {
            printChars('*', sideWidth);
        } else {
            printChars('-', sideWidth);
        }
        printf("/ \\");
        if (i % 2 == 0) {
            printChars('*', sideWidth);
        } else {
            printChars('-', sideWidth);
        }
        printf("\n");
    }

    return 0;
}