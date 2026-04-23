#include <stdio.h>

int main() {
    char niz[200];
    int i = 0;
    int broi_dumi = 0;
    int v_duma = 0; 

    printf("Vuvedete tekst: ");
    scanf("%[^\n]s", niz); 

    while (niz[i] != '\0') {
        
        if (niz[i] == ' ' || niz[i] == '\n' || niz[i] == '\t') {
            v_duma = 0; 
        } 
        else if (v_duma == 0) {
            v_duma = 1;   
            broi_dumi++;  
        }
        
        i++; 
    }

    printf("Broi dumi v teksta: %d\n", broi_dumi);

    return 0;
}