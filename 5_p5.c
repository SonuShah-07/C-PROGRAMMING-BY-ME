 #include <stdio.h>
 
 int main(){
    int a = 4;
    printf("%d %d %d \n", a, ++a, a++);              //   6 6 4     if evaluation order is from right side
    return 0;                                        //   4 5 5     if evaluation order is from left side
 }                                                   // both are corredt bas vo compiler ke evaluation 
                                                     // order pe depend krega
    