/*================= Number Guessing Game ============================
In this project, we will build a simple Number Guessing Game using loops, conditional statements,
and a random number generator.
The program generates a random number and asks the player to guess it.
If the player's guess is greater than the actual number, the program should display:
Lower number please
Similarly, if the user's guess is smaller than the actual number, the program should display:
Higher number please
The game should continue until the player guesses the correct number.
Once the correct number is guessed, the program should display the total number of guesses taken by
the player.
*/


#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    int number;
    int guess;
    int i=0;
    srand(time(0));
    number = (rand()%100) + 1;
    while(1){
    printf("Tell your guess = ");
    scanf("%d",&guess);


        i++;
        if(guess<number){
            printf("Higher number please!\n");
        }
        else if(guess>number){
            printf("Lower number please!\n");
        }
        if(guess==number){
            break;
        }
        } 
    printf("You have guess it correctly!\nThe no. of attempt made by you is %d\n",i);
    return 0;
}