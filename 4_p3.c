#include <stdio.h>

int main(){
    int a,i;
    a=0;
    i=1;
    while(i<=10){
        a=a+i;
        i++;
    }
    printf("sum of first 10 natural number is %d\n",a);
    return 0;
}