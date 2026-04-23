#include <stdio.h>
#include <string.h>

int main() {
int guests;
printf("Enter the number of guests: ");
if (scanf("%d", &guests) != 1) return 0; 
    double priceChair = 13.99;
    double priceTable = 42.00;
    double priceCups = 5.98;
    double priceDishes = 21.02;

    int boughtChairs = 0;
    int boughtTables = 0;
    int boughtCups = 0;
    int boughtDishes = 0;
    double totalSpent = 0.0;

    char item[50];

    while (1) {
        scanf("%s", item);

        if (strcmp(item, "PARTY!") == 0) {
            break;
        }

        if (strcmp(item, "Chair") == 0) {
            boughtChairs++;
            totalSpent += priceChair;
        } else if (strcmp(item, "Table") == 0) {
            boughtTables++;
            totalSpent += priceTable;
        } else if (strcmp(item, "Cups") == 0) {
            boughtCups++;
            totalSpent += priceCups;
        } else if (strcmp(item, "Dishes") == 0) {
            boughtDishes++;
            totalSpent += priceDishes;
        }
    }

    int neededTables = (guests + 7) / 8; 
    int neededCupsSets = (guests + 5) / 6;
    int neededDishesSets = (guests + 5) / 6;
    int neededChairs = guests;

    printf("%.2f\n", totalSpent);

    if (neededTables > boughtTables) {
        printf("%d Table\n", neededTables - boughtTables);
    }
    if (neededChairs > boughtChairs) {
        printf("%d Chairs\n", neededChairs - boughtChairs);
    }
    if (neededCupsSets > boughtCups) {
        printf("%d Cups\n", neededCupsSets - boughtCups);
    }
    if (neededDishesSets > boughtDishes) {
        printf("%d Dishes\n", neededDishesSets - boughtDishes);
    }

    return 0;
}