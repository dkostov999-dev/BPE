#include <stdio.h>
float SquareArea(float num){
    
    return num*num;
}
float RectangularArea(float number_1,float number_2){
    return number_1*number_2;
}
float PravougulenTriagalnik(float m, float n){
    return (m*n)/2;
}
float circle(float r){
    return 3.14*(r*r);
}


int main(){
int a;
printf("Enter a number: ");
scanf("%d", &a);

switch(a){
 case 1:
 printf("square");
  SquareArea(5);
  break;
 case 2:
 printf("rectangular");
  RectangularArea(5,7);
  break;
 case 3:
 printf(" PravougulenTriagalnik");
  PravougulenTriagalnik(9,2);
  break;
 case 4:
 printf("circle");
  circle(9);
  break;
}


    return 0;
}