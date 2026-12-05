#include <stdio.h>
int main(){
int m1,m2,m3,m4,m5,total;
float percentage;

printf("enter marks of five subjects seperated by spaces:");
scanf("%d %d %d %d %d",&m1,&m2,&m3,&m4,&m5);

total = m1+m2+m3+m4+m5;
//using 500.0 for precise decimal percentage

percentage = (total / 500.0) * 100;

printf("\ntotal marks = %d\n",total);
printf("percentage = %.2f\n",percentage);

if (percentage >= 60.0)
{
    printf("division = FIRST DIVISION\n");
}
else if (percentage >= 50.0 && percentage <= 60.0)//else if bcz we need 2nd condition too range
{
    printf("divison = SECOND DIVISION\n");
}
else if(percentage >= 40.0 && percentage <= 50.0)
{
    printf("division = THIRD DIVISION\n");
}
else 
{
    printf("division = FAIL\n");
}
return 0;
}