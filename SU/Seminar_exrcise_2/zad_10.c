#include <stdio.h>

int main() {
    int n, currentNumber;
    double p1 = 0, p2 = 0, p3 = 0, p4 = 0, p5 = 0;
    printf("Enter a value for n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter a number: ");
        scanf("%d", &currentNumber);

        if (currentNumber < 200) {
            p1++;
        } else if (currentNumber < 400) {
            p2++;
        } else if (currentNumber < 600) {
            p3++;
        } else if (currentNumber < 800) {
            p4++;
        } else {
            p5++;
        }
    }

    
    printf("%.2f%%\n", (p1 / n) * 100);
    printf("%.2f%%\n", (p2 / n) * 100);
    printf("%.2f%%\n", (p3 / n) * 100);
    printf("%.2f%%\n", (p4 / n) * 100);
    printf("%.2f%%\n", (p5 / n) * 100);

    return 0;
}