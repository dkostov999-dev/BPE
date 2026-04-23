#include <stdio.h>

void evenOdd(int n)
{
    if(n % 2 == 0)
        printf("Chisloto e chetno\n");
    else
        printf("Chisloto e nechetno\n");
}

int main()
{
    int num;

    printf("Vavedi chislo: ");
    scanf("%d", &num);

    evenOdd(num);

    return 0;
}