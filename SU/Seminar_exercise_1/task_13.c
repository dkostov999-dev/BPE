#include <stdio.h>

int main() {
    
    double w, h;
    scanf("%lf %lf", &w, &h);

    int rows = (w * 100) / 120;
    int cols = ((h * 100) - 100) / 70;

    int work_vacancies = rows * cols - 3;

    printf("%d", work_vacancies);

    return 0;
}