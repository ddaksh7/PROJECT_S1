#include <stdio.h>
#include<math.h>
   #include<stdlib.h>
   #include<time.h>
   #include<unistd.h>
  
int main(){ 
 int hour=0; 
 int min=0;
 int sec=0;
 int msec=0;
 char stop;
 while(1){
   system("cls");
   printf("time : ");
printf("%02d : %02d : %02d: %02d",hour,min,sec,msec);
fflush(stdout);

msec++;
if(msec==1000){
   sec+=1;
   msec=0;
}
if(sec==60){
   min+=1;
   sec=0;
}
if(min==60){
   hour+=1;
   min=0;
}

sleep(0.5);}


}
