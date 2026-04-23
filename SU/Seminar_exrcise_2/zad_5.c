#include <stdio.h>

int main() {
    int t1, t2, t3;
    printf("Enter time for t1: ");
    scanf("%d", &t1);
    printf("Enter time for t2: ");
    scanf("%d", &t2);
    printf("Enter time for t3: ");
    scanf("%d", &t3);
    
    
    
    int totalTime = t1 + t2 + t3;
    
    int minutes = totalTime / 60;
    int seconds = totalTime % 60;
    
    printf("%d:%d\n", minutes, seconds);
    
    return 0;
}