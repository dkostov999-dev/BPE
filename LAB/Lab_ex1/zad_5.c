#include <stdio.h>

int main()
{
    int n;

    printf("Vavedi chislo ot 1 do 7: ");
    scanf("%d", &n);

    switch(n)
    {
        case 1:
            printf("Ponedelnik\n");
            break;
        case 2:
            printf("Vtornik\n");
            break;
        case 3:
            printf("Sryada\n");
            break;
        case 4:
            printf("Chetvurtak\n");
            break;
        case 5:
            printf("Petak\n");
            break;
        case 6:
            printf("Sabota\n");
            break;
        case 7:
            printf("Nedelya\n");
            break;
        default:
            printf("Nevalidno chislo!\n");
    }

    return 0;
}