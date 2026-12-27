//Write a program to print the address of a variable. Use this address to get the value of the variable

#include <stdio.h>

int main(){
    int a=10;
    int* x = &a;
    printf("The adress of variable a is %p\n",&a);
    printf("the value of a is %d\n",*x);
    return 0;
}