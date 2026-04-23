#include <stdio.h>

int main() {
    double N, W, L, M, O;

    printf("Enter N, W, L, M, O: ");
    scanf("%lf %lf %lf %lf %lf", &N, &W, &L, &M, &O);

    
    double totalArea = N * N;

    
    double benchArea = M * O;

 
    double coverageArea = totalArea - benchArea;

    
    double tileArea = W * L;

    
    double tilesNeeded = coverageArea / tileArea;

    
    double timeNeeded = tilesNeeded * 0.2;

    
    printf("%.2f\n", tilesNeeded);
    printf("%.2f\n", timeNeeded);

    return 0;
}