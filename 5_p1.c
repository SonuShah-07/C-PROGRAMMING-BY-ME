//    Write a program using function to find average of three numbers.
#include<stdio.h>
float avg(float,float,float);
float avg(float x,float y,float z){
    float c;
    c=(x+y+z)/3;
    return c;
}
int main(){
    float a=4,b=9.2,c=2;
    printf("The average of three number = %f\n",avg(a,b,c));
    return 0;
}