#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
    
    int user;
   int m=0,n=0;
    while(m<5 && n<5){
        srand(time(0));
    int computer=rand()%3+1;
         printf("enter 1 for rock 2 for paper 3 for scissor:");
    scanf("%d",&user);
    printf("\n%d",user);
    printf("\n%d\n",computer);
    if((user==1 && computer ==3)||(user==2 && computer ==1)||(user==3 && computer ==2)){
printf("user won\n");
n++;
    }
    else if(user==computer){
printf("draw");
    }
    else{
        printf("computer won\n");
       
        m++;
    }}
    if(m==5){
        printf("computer won the match");
         printf("score user=%d\n computer=%d",n,m);
    }
    else{
        printf("user won the match");
         printf("score user=%d\n computer=%d",n,m);
    }
    return 0;
}