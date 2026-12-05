#include <stdio.h>
int main(){
    int num,i;
    unsigned long long factorial = 1;//used to handle large +ve nums

    printf("enter a positive num:");
    scanf("%d",&num);

//error handling for -ve nums
if(num<0)
{
    printf("error=factorial of a negative num does'nt exist.\n");
}
else
{
    //loop to multiply nums from 1 upto chosrn num
    for (i=1; i<=num; ++i)
    {
        factorial *= i; //same as : factorial = i* factorial
    }
    printf("factorial of %d = %llu\n",num,factorial);
}

}
