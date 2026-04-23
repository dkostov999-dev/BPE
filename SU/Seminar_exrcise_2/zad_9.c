#include <stdio.h>
#include <math.h> 

int main() {
    int x, z, workers;
    double y;
    printf("Enter square metres: ");
    scanf("%d", &x);
    printf("Enter kilograms of grapes: ");
    scanf("%lf", &y);
    printf("Enter litres for sale: ");
    scanf("%d", &z);
    printf("Enter a number of workers: ");
    scanf("%d", &workers);
    

    double totalGrapes = x * y;
    double grapesForWine = totalGrapes * 0.40;
    double wineProduced = grapesForWine / 2.5;

    if (wineProduced >= z) {
        double remainder = wineProduced - z;
        
        printf(" Total wine: %.0f liters.\n", floor(wineProduced));
        printf("%.0f liters left -> %.0f liters per worker.\n", 
                ceil(remainder), ceil(remainder / workers));
    } else {
        double needed = z - wineProduced;
        printf(" More %.0f liters wine needed.\n", floor(needed));
    }

    return 0;
}