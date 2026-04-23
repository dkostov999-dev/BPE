#include <stdio.h>

int main() {
    int h, m;
printf("Enter an hour: ");
scanf("%d", &h);
printf("Enter minutes: ");
scanf("%d", &m);

    m = m + 15;

    if (m >= 60) {
        h = h + 1;    
        m = m - 60;   
    }

    
    if (h >= 24) {
        h = 0;        
    }

  
    printf("%d:%02d\n", h, m);

    return 0;
}
