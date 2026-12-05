#include <stdio.h>
int main(){
int num;

printf("enter an integer:");
scanf("%d",&num);

if (num % 2 == 0)
{
    printf ("%d is an EVEN.\n",num);
}
else 
{
    printf("%d is an ODD.\n",num);
}
return 0;

}