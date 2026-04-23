#include <stdio.h>

int main() {
    char niz1[100], niz2[100];
    int i = 0;
    int sa_ednakvi = 1; 

    printf("Vuvedete purviya niz: ");
    scanf("%s", niz1);
    printf("Vuvedete vtoriya niz: ");
    scanf("%s", niz2);

    
    while (niz1[i] != '\0' || niz2[i] != '\0') {
        
        if (niz1[i] != niz2[i]) {
            sa_ednakvi = 0; 
            break;          
        }
        i++;
    }

    if (sa_ednakvi == 1) {
        printf("\nNizovete sa ednakvi.\n");
    } else {
        printf("\nNizovete sa razlichni.\n");
    }

    return 0;
}