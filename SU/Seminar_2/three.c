#include <stdio.h>
int main(){
int arr[7];
int sum = 0;
for(int i=0;i<7;i++){

printf("Enter a number: ");
scanf("%d",&arr[i]);
sum+=arr[i];


}
float sredno = sum/7;
printf("Srednoto e: %f", sredno);




    return 0;
}