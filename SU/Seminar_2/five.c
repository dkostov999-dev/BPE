#include <stdio.h>

int nameri_dlujina(char niz[]) {
    int broyach = 0;

    while (niz[broyach] != '\0') {
        broyach++; 
    }

    return broyach; 
}

int main() {
    char moy_niz[100];

    printf("Vuvedete tekst: ");
    
    scanf("%s", moy_niz);

    int dlujina = nameri_dlujina(moy_niz);

    printf("Dlujinata na niza e: %d\n", dlujina);

    return 0;
}