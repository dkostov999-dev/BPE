#include <stdio.h>

int main() {
    float x1, y1, x2, y2, a, b;

    scanf("%f %f", &x1, &y1);
    scanf("%f %f", &x2, &y2);

    if(x1 > x2)
        a = x1 - x2;
    else
        a = x2 - x1;

    if(y1 > y2)
        b = y1 - y2;
    else
        b = y2 - y1;

    printf("S = %.2f", a * b);

    return 0;
}