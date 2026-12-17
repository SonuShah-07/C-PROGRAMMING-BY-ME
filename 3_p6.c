//======================== TO FIND GREATEST NO. AMONG FOUR NUMBERS ========================================

#include <stdio.h>
int main(){
    int a,b,c,d;
    printf("Enter the first number = ");
    scanf("%d",&a);    
    printf("Enter the second number = ");
    scanf("%d",&b);
    printf("Enter the third number = ");
    scanf("%d",&c);
    printf("Enter the fourth number = ");
    scanf("%d",&d);    
    if(a>b && a>c && a>d){
        printf("This number %d is greatest",a);
    }
    if(b>a && b>c && b>d){
        printf("This number %d is greatest",b);
    }
    if(c>a && c>b && c>d){
        printf("This number %d is greatest",c);
    }
    if(d>a && d>b && d>c){
        printf("This number %d is greatest",d);
    }
    return 0;
}
