#include <stdio.h>

int main() {
    int chisla[7];
    int suma = 0;
    float sredna_stoinost;

    printf("Vuvedete 7 tseli chisla (ot -5000 do 5000):\n");

    for (int i = 0; i < 7; i++) {
        printf("Chislo %d: ", i + 1);
        scanf("%d", &chisla[i]);
        suma += chisla[i];
    }

    sredna_stoinost = (float)suma / 7;
    printf("\nSredna stoinost: %.2f\n", sredna_stoinost);

    
    int nai_blizko = chisla[0];
    int pozitsia = 0;
    
    
    float min_razlika = chisla[0] - sredna_stoinost;
    if (min_razlika < 0) {
        min_razlika = -min_razlika; 
    }

    for (int i = 1; i < 7; i++) {
        float tekushta_razlika = chisla[i] - sredna_stoinost;
        
        
        if (tekushta_razlika < 0) {
            tekushta_razlika = -tekushta_razlika;
        }

        if (tekushta_razlika < min_razlika) {
            min_razlika = tekushta_razlika;
            nai_blizko = chisla[i];
            pozitsia = i;
        }
    }

    printf("Naj-blizko do srednata stoinost e: %d\n", nai_blizko);
    printf("Nalira se na pozitsia: %d\n", pozitsia + 1);

    return 0;
}