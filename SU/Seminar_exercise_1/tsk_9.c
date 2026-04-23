#include <stdio.h>
int main(){
    double a,b,h,area;
    printf("Enter value for a: ");
    scanf("%lf", &a);
    printf("\n");

    printf("Enter value for b: ");
    scanf("%lf", &b);
    printf("\n");

    printf("Enter value for h: ");
    scanf("%lf", &h);
    printf("\n");
    area = ((a+b)*h)*0.5;
    printf("The area is: %f", area);

    return 0;
}