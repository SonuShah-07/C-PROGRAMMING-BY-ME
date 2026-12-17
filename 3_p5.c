#include <stdio.h>
int main(){
    char x;
    printf("Enter the character: \n");
    scanf("%c",&x);
    printf("your character is %c\n",x);
    if(x>=97 && x<=122){
        printf("Character is lowercase!!\n");
    }
    else{
        printf("Character is not lowercase!!\n");
    }
    return 0;
}