#include <stdio.h>

int main() {
    float inches;

    printf("Enter value in inches: ");
    scanf("%f", &inches);

   
    float mm = inches * 25.4;
    float cm = mm / 10;
    float dm = cm / 10;
    float m = dm / 10;


    printf("Millimeters: %.2f mm\n", mm);
    printf("Centimeters: %.2f cm\n", cm);
    printf("Decimeters: %.2f dm\n", dm);
    printf("Meters: %.4f m\n", m);


    return 0;
}