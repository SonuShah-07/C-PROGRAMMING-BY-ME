//      Quick Quiz: Use the library function to calculate the area of a square with side a.
//      Hint - Use pow(a, 2) from <math.h> 

#include<stdio.h>
#include<math.h>

int main(){ 
    int a =5;
    float d;
    d = pow(a,2);                              /* pow function use kr rha hai toh value float me 
    printf("area of square is %f",d);           hi kario bcoz ise ya toh float ya double me deni 
    return 0;                                    hoti hai vaue varna isme 24.99999 ko rouhly
}                                                estimate kr ke 24 answer de deta is example me */

