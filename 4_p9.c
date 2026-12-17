//======Write a program to check whether a given number is prime or not using loops.======

#include <stdio.h>
int main(){
    int a,b,i;
    b=0;
    printf("Enter the number = ");
    scanf("%d",&a);
    for(i=1;i<=a;i++){
        if(a%i==0){
            b=b+1;
        }
    }
    if(b==2){
        printf("Prime number!!");
    }
    else if(b==1){
        printf("co-prime number!!");
    }
    else{
        printf("Not a prime number!!");
    }
    return 0;
}