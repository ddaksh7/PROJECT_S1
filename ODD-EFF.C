#include<stdio.h>
#include<stdlib.h>
#include<time.h>
 int toss;int t; int choose=0; int c=0;
int  bat(int run){ int sum=0;
     int user,computer;
   
   
    do{
        computer=rand()%10+1;
        printf("\nENTER RUNS (1-10):");
        scanf("%d",&user);
        if(user>=1 && user<=10){
            if(user==computer){
                printf("\n WICKET!\nITS AN OUT");
                if(choose==1){
                printf("\nTOTAL SCORE:%d COMPUTER NEED %d RUNS TO WIN",sum,sum+1);}
            }
            else{
                sum=user+sum;
                printf("\n USER SCORED:%d\nTOTAL RUN:%d",user,sum);
            }
        }
        else{
            printf("\nINVALID INPUT");
        }

    }while(user!=computer && ( run==0 || run>=sum));
     return sum;}

int  ball(int run){
    int user,computer; int sum=0;
    do{
       computer=rand()%10+1;
        printf("\n ENTER NUMBER TO BOWL (1-10):");
        scanf("%d",&user);
       if(user>=1 && user<=10){
        if(user==computer){
            printf("WICKET!\nITS AN OUT");
            printf("\nTOTAL RUN:%d",sum);
            if(c==2){

            printf("\nUSER NEEDS %d RUNS TO WIN AGAINST COMPUTER",sum+1);}
        }
        else{
            sum=sum+computer;
            printf("\ncomputer scored:%d",computer);
            printf("\ntotal run:%d",sum);
        }
       }else{
        printf("\nINVALID INPUT");
       }
    }while(user!=computer && (run==0 || run>=sum));
    return sum;
}

int main(){srand(time(0));
    
   int run=0;
    toss=rand()%2+1;
    printf("\nCHOOSE HEAD OR TAIL FOR HEAD PRESS 1 AND FOR TAIL PRESS 2:");
     scanf("%d",&t);
     if((t==1)||(t==2)){

     
     if(t==toss){
        printf("\nuser won the toss");
        printf("\n choose batting or balling press 1 for batting and 2 for balling");
scanf("%d",&choose);
     }
     else{
        printf("\ncomputer won the toss");
c=rand()%2+1;
     }
     if(c==1 || choose==1){
        if(c==1){
            printf("\nCOMPUTER CHHOOSE TO BALL");
        }
        else{
            printf("\nUSER CHOOSE TO BAT");
        }
        int a=bat(run);
        run=a;
       int b= ball(run);
       if(a==b){
        printf("\nMATCH DRAW");
        
       }
       else if(a>b){
        printf("\n CONGRUATULATIONS! U HAVE WON THE MATCH");
       }
       else{
        printf("SORRY!COMPUTER WON THE MATCH");
       }

     }
     else if(c==2 || choose==2){
        if(c==2){printf("\nCOMPUTER CHHOOSE TO BAT"); }
        else{
             printf("\nUSER CHOOSE TO BALL");
        }
       int a= ball(run);
       run=a;
        int b=bat(run);
        if(a==b){
        printf("\nMATCH DRAW");
        
       }
       else if(a<b){
        printf("\n CONGRUATULATIONS! U HAVE WON THE MATCH");
       }
       else{
        printf("SORRY!COMPUTER WON THE MATCH");
       }

     }
     else{
        printf("\ninvalid input");
     }}
     else{
        printf("\nINVALID INPUT");
     }
    
    return 0;}