#include <stdio.h>
int main(){
    int a,i;
    a=10;
    for(i=10; i; i--){     // normally (i) likhne ka mtlb jab tak i==0 nhi hota tab tak chalega to mtlb i==1 tak last statement aa jayegi bcoz i==0 aate hi loop kthm ho jayega to i==0 chalega hi nhi.
        printf("%d X %d = %d\n",a,i,(a*i));
    }
    return 0;
}