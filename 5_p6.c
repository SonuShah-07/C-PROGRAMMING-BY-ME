//    Write a recursive function to calculate the sum of first 'n' natural numbers.


#include <stdio.h>
int sum(int n);
int sum(int n){
    if(n<=0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    int c;
    c = n + sum(n-1);
    return c;
}
int main(){
    int a =-5;
    printf("the sum of %dth term of natural number is %d\n",a,sum(a));
    return 0;
}