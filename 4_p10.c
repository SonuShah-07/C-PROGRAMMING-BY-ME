#include <stdio.h>

int main(){
    int a,b,i;
    i=1;
    b=0;
    printf("Enter the number = ");
    scanf("%d",&a);
    while(i<=a){
        if(a%i==0){
            b=b+1;
        }
        i++;
    }
    if(b==2){
        printf("Prime number!!");
    }
    else if(b==1){
        printf("Co-prime number!!");
    }
    else{
        printf("Not a prime number!!");
    }
    return 0;
}