#include <stdio.h>

int main(){
    int i=72;
    int*j=&i;
    int**k=&j;
    printf("The value of i is %d\n",i);
    printf("The adress of i is %p\n",&i);
    printf("The adress of i is %p\n",j);
    printf("The adress of j is %p\n",&j);
    printf("The adress of i is %p\n",k);


    printf("the value at adress j is %d\n",*(&i));
    printf("the value at adress j is %d\n",*(j));
    printf("the value at adress k is %d\n",*(&j));
    printf("the value at adress k is %d\n",*(k));
    
    return 0;
}