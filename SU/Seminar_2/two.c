#include <stdio.h>

int main() {
    int chisla[7];
    int max;

    printf("Vuvedete 7 tseli chisla (ot -5000 do 5000):\n");


    for (int i = 0; i < 7; i++) {
        printf("Chislo %d: ", i + 1);
        scanf("%d", &chisla[i]);
    }

    
    max = chisla[0];

    
    for (int i = 1; i < 7; i++) {
        if (chisla[i] > max) {
            max = chisla[i]; 
        }
    }

    
    printf("\nNaj-golyamoto chislo e: %d\n", max);

    return 0;
}