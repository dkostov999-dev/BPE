#include <stdio.h>

int main() {
    double a,b;
    printf("Enter A:");
    scanf("%lf", &a);
    printf("\n");
    printf("Enter B:");
    scanf("%lf", &b);
    printf("\n");
 
    
    double *pa = &a;
    double *pb = &b;

    
    double suma      = *pa + *pb;
    double razlika   = *pa - *pb;
    double proizvedenie = *pa * *pb;
    double delenie   = *pa / *pb;

    printf("Results via pointers\n");
    printf("Number one via pointer A: %.2f\n", *pa);
    printf("Number two via pointer B: %.2f\n\n", *pb);

    printf("Suma:          %.2f\n", suma);
    printf("Razlika:       %.2f\n", razlika);
    printf("Umnojenie:     %.2f\n", proizvedenie);
    printf("Delenie:       %.2f\n", delenie);

    return 0;
}