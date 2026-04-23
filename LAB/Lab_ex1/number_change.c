#include <stdio.h>
void Change(float *a, float *b){
float temp = *a;
*a=*b;
*b=temp;
}

int main() {
    float a,b;
    scanf("%f", &a);
    scanf("%f", &b);
    Change(&a,&b);
    printf("%f %f", a,b);
    return 0;
}