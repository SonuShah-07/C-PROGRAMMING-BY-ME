#include <stdio.h>

int main(){
    int a,b,i;
    b=1;
    i=1;
    printf("Enter the number = ");
    scanf("%d",&a);
    while(i<=a){
        b=i*b;
        i=i+1;
    }
    printf("Factorial is = %d",b);
    return 0;
}