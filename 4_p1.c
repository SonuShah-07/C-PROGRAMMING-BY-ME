#include <stdio.h>
int main(){
    int a,i;
    printf("Enter the number for table: ");
    scanf("%d",&a);
    for(i=1; i<=10; i++){
        printf("%d X %d = %d\n",a,i,(a*i));
    }
    return 0;
}