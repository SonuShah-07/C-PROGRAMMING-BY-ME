#include <stdio.h>
int main(){
    int n,a;
    printf("enter the number upto which you want to print natural number = ");
    scanf("%d",&a);
    n=1;
    do{
        printf("%d\n",n);
        n++;
    } while(n<=a);
    return 0;
}