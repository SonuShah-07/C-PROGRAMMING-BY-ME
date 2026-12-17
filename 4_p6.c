#include <stdio.h>

int main(){
    int a,b,i;
    b=0;
    printf("Enter the number = ");
    scanf("%d",&a);
    for(i=1;i<=10;i++){
        b=(a*i)+b;
    }
    printf("sum of number in full table = %d\n",b);
    return 0;
}