/*  Write a function to calculate force of attraction on a body of mass 'm' exerted by earth.
    Consider g = 9.8m/s² .*/

#include<stdio.h>
float force(float mass);
float force(float mass){
    float f;
    f= mass*(9.8);
    return f;
}

int main(){
    float m;
    printf("Enter the mass in KG = \n");
    scanf("%f",&m);
    printf("The force exerted by earth on mass %0.2fKG is %0.2f\n",m,force(m));
    return 0;
}
