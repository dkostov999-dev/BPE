#include <stdio.h>
int main(){
int a,b,c;
scanf("%d", &a);
scanf("%d", &b);
scanf("%d", &c);
if(a<b){
    if(a<c){
    printf("A is the least");
    }
else if(b<a){
    if(b<c){
        printf("b is the least");
    }

}

}
if(c<b & c<a){
    printf("c is the least");
}

    return 0;
}