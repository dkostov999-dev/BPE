#include <stdio.h>

int main() {
    
    int chisla[7];
    int suma = 0;

    printf("Vuvedete 7 tseli chisla (ot -5000 do 5000):\n");


    for (int i = 0; i < 7; i++) {
        printf("Chislo %d: ", i + 1);
        scanf("%d", &chisla[i]);
        
    
        suma = suma + chisla[i];
    }

    
    printf("\nObshtata suma na vuvedenite chisla e: %d\n", suma);

    return 0;
}