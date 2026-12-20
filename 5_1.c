/*Quick Quiz
Write a program with three functions:
1. Good morning function which prints "good morning".
2. Good afternoon function which prints "good afternoon".
3. Good night function which prints "good night".
main() should call all of these in order 1→2→3 */

#include <stdio.h>
void good_morning();
void good_morning(){
    printf("Yo Good Morning!!\n");
}
void good_afternoon();
void good_afternoon(){
    printf("Yo Good Afternoon!!\n");
}
void good_night();
void good_night(){
    printf("Yo Good Night!!\n");
}
int main(){
    good_morning();
    good_afternoon();
    good_night();
    return 0;
}