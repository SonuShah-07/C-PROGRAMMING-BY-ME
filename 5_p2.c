//     Write a function to convert Celsius temperature into Fahrenheit.

#include<stdio.h>
float temp_to_fahrenheit(float celsius);
float temp_to_fahrenheit(float celsius){
    float fahrenheit;
    fahrenheit = ((9*celsius)/5)+32 ;
    return fahrenheit;
}
int main(){
    float c;
    float d;
    printf("enter the temp. in celsius = \n");
    scanf("%f",&c);
    d = temp_to_fahrenheit(c);
    printf("Temp. in fahrenheit is = %f\n",d);
    return 0;
}
