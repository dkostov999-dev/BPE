#include <stdio.h>

int main() {
    double x1, y1, x2, y2, x, y;
    printf("X1: ");
    scanf("%lf",&x1);
    printf("y1: ");
    scanf("%lf",&y1);
    printf("X2: ");
    scanf("%lf",&x2);
    printf("y2: ");
    scanf("%lf",&y2);
    printf("X: ");
    scanf("%lf",&x);
    printf("y: ");
    scanf("%lf",&y);

    


    if (x >= x1 && x <= x2 && y >= y1 && y <= y2) {
        printf("Inside\n");
    } else {
        printf("Outside\n");
    }

    return 0;
}