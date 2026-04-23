#include <stdio.h>

int main() {
    float x1, y1, x2, y2, x3, y3;
    float S;

    scanf("%f %f", &x1, &y1);
    scanf("%f %f", &x2, &y2);
    scanf("%f %f", &x3, &y3);

    S = (x1*(y2-y3) + x2*(y3-y1) + x3*(y1-y2)) / 2;

    if(S < 0)
        S = -S;

    printf("The area of the triangle is: %.2f", S);

    return 0;
}