#include<stdio.h>
int main(){
    int a,b,i;
    b=1;
    printf("Enter the number = ");
    scanf("%d",&a);
    for(i=1;i<=a;i=i+1){
        b=i*b;
    }
    printf("Factorial is =%d\n",b);
    return 0;
}