#include <stdio.h>

int main() {

    double priceVeg, priceFruit;
    int kgVeg, kgFruit;

    scanf("%lf", &priceVeg);
    scanf("%lf", &priceFruit);
    scanf("%d", &kgVeg);
    scanf("%d", &kgFruit);

    double leva = priceVeg * kgVeg + priceFruit * kgFruit;
    double euro = leva / 1.95;

    printf("%.2f", euro);

    return 0;
}