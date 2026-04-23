#include <stdio.h>
float Bigger_number(float *a,float *b){
if(*a>*b){
    printf("The bigger number is: %.2f", *a);
    return *a;

}
else{
    printf("The bigger number is: %.2f", *b);
    return *b;
}
}


int main(){
float a,b;
printf("Enter number a: ");
scanf("%f", &a);
printf("Enter number b: ");
scanf("%f", &b);

Bigger_number(&a,&b);


    return 0;
}