#include <stdio.h>

int main() {
    int v, p1, p2;
    double h;
    printf("Enter volume: ");
    scanf("%d", &v);
    printf("Enter pipe_1: ");
    scanf("%d", &p1);
    printf("Enter pipe_2: ");
    scanf("%d", &p2);
    printf("Enter height: ");
    scanf("%lf", &h);
    

    double waterP1 = p1 * h;
    double waterP2 = p2 * h;
    double totalWater = waterP1 + waterP2;

    if (totalWater <= v) {
        int fullPercent = (totalWater / v) * 100;
        int p1Percent = (waterP1 / totalWater) * 100;
        int p2Percent = (waterP2 / totalWater) * 100;
        printf("The pool is %d%% full. Pipe 1: %d%%. Pipe 2: %d%%.\n", 
                fullPercent, p1Percent, p2Percent);
    } else {
        printf("For %g hours the pool overflows with %.2f liters.\n", 
                h, totalWater - v);
    }

    return 0;
}