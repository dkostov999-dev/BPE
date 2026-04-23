#include <stdio.h>

int main() {
    int a, b, c;
printf("Enter a value for a: ");
scanf("%d", &a);
printf("Enter a value for c: ");
scanf("%d", &b);
printf("Enter a value for c: ");
scanf("%d", &c);

    if (a == b && b == c) {
        printf("yes\n");
    } else {
        printf("no\n");
    }

    return 0;
}