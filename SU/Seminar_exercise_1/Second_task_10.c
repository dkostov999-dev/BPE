#include <stdio.h>
#include <math.h>


int main() {
    float degrees, radians;

    printf("Trigonometric Calculator\n");
    printf("Enter angle in degrees: ");
    scanf("%f", &degrees);

    radians = degrees * 3.14159265359 / 180;

    printf("Sin: %.4f\n", sin(radians));
    printf("Cos: %.4f\n", cos(radians));
    printf("Tan: %.4f\n", tan(radians));
    printf("Cot: %.4f\n", 1 / tan(radians));

    return 0;
}