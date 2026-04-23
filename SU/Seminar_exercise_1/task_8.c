#include <stdio.h>

int main() {
    float bgn;

    printf("Enter amount in BGN: ");
    scanf("%f", &bgn);

    float usd = bgn / 1.80;
    float eur = bgn / 1.95;
    float gbp = bgn / 2.25;

    printf("USD: %.2f\n", usd);
    printf("EUR: %.2f\n", eur);
    printf("GBP: %.2f\n", gbp);

    return 0;
}