#include <stdio.h>


int main() {
    float degrees, radians;

    printf("Enter angle in degrees: ");
    scanf("%f", &degrees);

    radians = degrees * 3.14 / 180;

    printf("Angle in radians: %.4f\n", radians);

    return 0;
}