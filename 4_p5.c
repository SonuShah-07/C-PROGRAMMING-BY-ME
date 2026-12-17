#include <stdio.h>
int main(){
    int a,i;
    a=0;
    i=0;
    do{
        a=a+i;
        i++;
    } while(i<=9);
    printf("The sum of first 10 natural no. is %d",a);
    return 0;
}