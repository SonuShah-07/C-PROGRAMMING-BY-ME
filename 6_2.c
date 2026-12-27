#include <stdio.h>

int main(){
    int i=72;
    int*j=&i;
    int**k=&j;
    printf("The value of i is %d\n",i);                 // 72
    printf("The adress of i is %p\n",&i);               // 
    printf("The adress of i is %p\n",j);
    printf("The adress of j is %p\n",&j);
    printf("The adress of j is %p\n",k);
    printf("==================\n");
    printf("%d",*(&k));
    return 0;
}