#include <stdio.h>

int main() {
int a;
printf("Enter a: ");
scanf("%d", &a);
    int *pa = &a;


    printf("The adress of a is: %x\n", pa);


    printf("The value of a is: %d\n", *pa);

    return 0;
}