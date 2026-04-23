#include <stdio.h>
#include <stdlib.h>

int main(){
int n;

printf("Enter initial size: ");
scanf("%d", &n);

int* numbers = (int*) malloc(n*sizeof(int));
if(numbers==NULL) exit(1);
for(int i=0;i<n;i++){
    int temp;
    printf("Enter element[%d]: ", i);
    scanf("%d", &temp);
    
    
    numbers[i] = temp;
}
int* temp = (int*) realloc(numbers, (n*2)*sizeof(int));
if(temp==NULL) exit;
numbers = temp;

for(int i=n;i<n*2;i++){
    int temp;
    printf("Enter element[%d]: ", i);
    scanf("%d", &temp);
    
    numbers[i] = temp;
}

printf("\n");
for(int i = 0; i < n*2; i++) {
    printf("%d, ", numbers[i]);
}

    free(numbers);
    return 0;
}