//            Quick Quiz: Use the library function to calculate the area of a square with side a.

#include <stdio.h>
float area (float side);
float area (float side){
    float c = side*side;
    return c;
}
int main(){
    float a=7;
    float b;
    b = area(a);
    printf("area = %f\n",b);

    float d=12;
    printf("%f\n",area(d));
}

