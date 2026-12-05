#include <stdio.h>
int main(){
int total_seconds,hrs,mins,remaining_seconds,seconds;

printf("enter total seconds:");
scanf("%d",&total_seconds);

hrs = total_seconds / 3600;
 remaining_seconds = total_seconds % 3600;
 mins = remaining_seconds / 60;//calc mins from remaining seconds
 seconds=remaining_seconds % 60; //the reamining seconds leftover are seconds ,very final sec in ans are denoted seconds here

 printf("\ntime format [HH:MM:SS] -> %02d:%02d:%02d\n",hrs,mins,seconds);//two times \n makes gap before line and  after u write
 return 0;










}