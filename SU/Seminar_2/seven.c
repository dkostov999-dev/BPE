#include <ctype.h> 
#include <stdio.h>

int main() {
    char niz[200];
    int broyach[26] = {0}; 

    printf("Vuvedete tekst: ");
    scanf("%[^\n]s", niz);


    for (int i = 0; niz[i] != '\0'; i++) {
        char simvol = tolower(niz[i]); 

        if (simvol >= 'a' && simvol <= 'z') {
            int indeks = simvol - 'a';
            broyach[indeks]++;
        }
    }

    printf("\nSreshtani bukvi:\n");
    for (int i = 0; i < 26; i++) {
        if (broyach[i] > 0) {
            printf("%c: %d pati\n", i + 'a', broyach[i]);
        }
    }

    return 0;
}