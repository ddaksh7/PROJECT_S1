#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main(){ 
   
    int choose;int a,b; 
    
while(1){
   printf("\npress 1 for ADDITION 2 FOR SUBTRACTION 3 FOR MULTIPLY 4 FOR DIVISON 5 FOR MODULUS 6 FOR POWER 7 FOR EXIT:\n");
  scanf("%d",&choose);
  if(choose==7){
    printf("THANK YOU");
    exit(0);
    break;
  }
  printf("\nenter first number:");
        scanf("%d",&a);
          printf("\nenter second number:");
        scanf("%d",&b);
      
    switch(choose){
        
        case 1:
        printf("you choose addition");
        printf("\n%d",a+b);
        break;
        case 2:
        printf("you choose subtraction");
        printf("\n%d",a-b);
        break;
        case 3:
        printf("you choose multiplication");
        printf("\n%d",a*b);
        break;
        case 4:
        if(b!=0){
        printf("you choose divison");
        printf("\n%d",a/b);}
        else{
          printf("NOT DEFINED");
        }
        break;
        case 5:
        if(b!=0){
        printf("you choose modulus");
        printf("\n%d",a%b);}
        else{
          printf("NOT DEFINED");
        }
        break;
        case 6:
        printf("you choose power");
        printf("\n%.0f",pow(a,b));
        break;
        
        default:
        printf("invalid option");
        break;
        
    }}
    return 0;}