#include <stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
srand(time(0));

int randomNumber=(rand()%100)+1;
int no_of_guesses=0;
int guess;
printf("guess the number\n");
do{
    printf("guess your number:");
    scanf("%d",&guess);
    if(guess>randomNumber){
        printf("\nlower number pls\n");
    }
    else if(guess<randomNumber){
        printf("higher number pls\n");
    }
    else{
        printf("CONGRATS\n");
    }
    no_of_guesses=no_of_guesses+1;

}while(guess!=randomNumber);
printf("You guessed the number %d\n",no_of_guesses);
return 0;
}