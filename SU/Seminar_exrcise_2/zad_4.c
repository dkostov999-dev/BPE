#include <stdio.h>

int main() {
    int points;
    double bonus = 0.0;
    printf("Enter points: ");
    scanf("%d", &points);

    if (points <= 100) {
        bonus = 5;
    } 
    else if (points > 1000) {
        bonus = points * 0.10; 
    } 
    else {
        bonus = points * 0.20; 
    }

    
    if (points % 2 == 0) {
        bonus = bonus + 1;    
    } 
    else if (points % 10 == 5) {
        bonus = bonus + 2;    
    }

    
    printf("Bonus points: %g\n", bonus);
    printf("Total points: %g\n", points + bonus);

    return 0;
}