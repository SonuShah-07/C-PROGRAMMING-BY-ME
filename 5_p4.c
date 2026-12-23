//    Write a program using recursion to calculate nth element of Fibonacci series.

#include <stdio.h>
int fibonacci (int n);
int fibonacci (int n){
    if (n==1){
        return 1;
    }
    if(n==0){
        return 0;
    }
    if(n<0){                                  // agar kisi ne -ve daal diya toh infinite recursion na bane
        return 0;                              //  isliye kiya
    }
    int c;
    c = fibonacci(n-1) + fibonacci(n-2);
    return c;
}
int main(){
    int n=8;
    printf("The %dth term in fibonacci series is %d",n,fibonacci(n));
    return 0;
}