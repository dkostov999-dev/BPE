#include <stdio.h>
int main() {
    int n;
    char period; 
    double price = 0.0;
 
    printf("Enter kilometres: ");
    scanf("%d", &n);
    printf("Enter period (D/N)");
    scanf(" %c", &period);
    

    if (n >= 100) {
        
        price = n * 0.06;
    } 
    else if (n >= 20) {
        
        price = n * 0.09;
    } 
    else {
        
        double startTax = 0.70;
        if (period == 'D') {
            price = startTax + (n * 0.79);
        } else {
            price = startTax + (n * 0.90);
        }
    }

    printf("The lowest price is:%.2f\n", price);
    return 0;
}