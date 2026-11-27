#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
typedef struct student{
char name[100];
int roll_no;
int marks;
}s;
void enter(int n,s f[n]){
    for(int i=0;i<n;i++){
        printf("\nENTER ROLL NUMBER OF %d student:",i+1);
        scanf("%d",&f[i].roll_no);
        printf("\nENTER NAME OF %d STUDENT:",i+1);
        scanf("%s",f[i].name);
        printf("\nENTER MARKS OF %d student:",i+1);
        scanf("%d",&f[i].marks);

    }
}
void display(int n,s f[n]){
    printf("\nROLL.NO     NAME     MARKS");
    for(int i=0;i<n;i++){
        printf("\n%d %s %d",f[i].roll_no,f[i].name,f[i].marks);
        printf("\n");
    }
}
void search(int n,s f[n]){
    int target; int b=0;
    printf("\nEnter ROLL.NO TO DISPLAY DETAIL OF THE STUDENT:\n");
    scanf("%d",&target);
    for(int i=0;i<n;i++){
        if((f[i].roll_no)==target){b=1;
            printf("\n%d %s %d",f[i].roll_no,f[i].name,f[i].marks);
        }
    }if(b==0){

        printf("\nSTUDENT NOT FOUND");
    }
}
void update(int n,s f[n]){
    int target; int a; int b=0;
    printf("\nENTER ROLL.NO TO UPDATE THE STUDENT DEATILS:\n");
    scanf("%d",&target);
   
        for(int i=0;i<n;i++){
            
            if(f[i].roll_no==target){b=1;
            
              do{   printf("\nPRESS 1 FOR ROLL NUMBER 2 FOR NAME 3 FOR MARKS:\n");
                scanf("%d",&a);
                switch(a){
                    case 1:
                    printf("\nENTER NEW ROLL NUMBER:");
                  scanf("%d",&f[i].roll_no);
                    break;
                    case 2:
                    
                    printf("\nENTER NEW NAME:");
                    scanf("%99s",f[i].name);
                    break;
                    case 3:
                    
                    printf("\nENTER NEW MARKS:");
                    scanf("%d",&f[i].marks);
                    break;
                    case 4:
                   return;
                    
                    default:
                    printf("\nINVALID INPUT");
                    break;
                    
                }}while(1);
               
                }
                 
            }
            if(b==0){
                printf("\nstudent not found");
        }
    }

void delete(int *n, s f[]){
    int target;
    int b=0;
    printf("\nENTER ROLL NUMBER THAT U WANT TO DELETE:");
    scanf("%d",&target);
    for(int i=0;i<*n;i++){
        if(f[i].roll_no==target){
            b=1;
            for(int j=i;j<*n-1;j++){
           f[j]=f[j+1];
         
          
        }  printf("\nINFORMATION DELETED SUCCESSFULLY");
         (*n)--;
        break;}
    }if(b==0){
        printf("\nNO SUCH NUMBER EXIST");
    }
}
int avg(int n, s f[n]){
    int total=0;
    
    for(int i=0;i<n;i++){
        total=total+f[i].marks;
    }
    return (total/n);
}
int main(){int n; int c;
    printf("\nENTER NUMBER OF STUDENTS:");
scanf("%d",&n);
    s f[n];
    int choose;
   do{ printf("\nSTUDENT RECORD MANAGEMENT SYSTEM");
    printf("\nPRESS 1 TO ENTER THE DETAILS:");
    printf("\nPRESS 2 TO DISPLAY THE RECORDS");
    printf("\nPRESS 3 TO SEARCH THE STUDENT DETAILS:");
    printf("\nPRESS 4 TO UPDATE DETAILS FOR THE STUDENT");
    printf("\nPRESS 5 TO DELETE THE RECORD A STUDENT");
    printf("\nPRESS 6 TO CALCULATE AVERAGE MARKS OF ALL THE STUDENTS");
    printf("\nPRESS 7 TO EXIT:\n");
    scanf("%d",&choose);
    switch (choose)
    {case 1:
        enter(n,f);
        break;
        case 2:
        display(n,f);
        break;
        case 3:
        search(n,f);
        break;
        case 4:
        update(n,f);
        break;
        case 5:
        delete(&n,f);
        break;
        case 6:
          c=avg(n,f);
        printf("\nAVERAGE MARKS:%d",c);
        break;   
        case 7:
        exit(0);
        break;
    default:
    printf("INVALID INPUT");
        break;
    }sleep(2);
   }while(1);


    

    
    return 0;}