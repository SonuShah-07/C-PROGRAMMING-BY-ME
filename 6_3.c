#include <stdio.h>

void swap(int*a,int*b);
void swap(int*a,int*b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main(){
    int a=8;int b=11;
    swap(&a,&b);
    printf("The value of a = %d\n",a);
    printf("The value of b = %d\n",b);
    return 0;
}