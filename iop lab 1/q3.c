#include <stdio.h>
int main()
{
    int basic_salary,da,hra,gross_salary;

    printf("enter basic salary:");
    scanf("%d",&basic_salary);

    printf("enter da:");
    scanf("%d",&da);

    printf("enter hra:");
    scanf("%d",&hra);

    gross_salary = basic_salary + da + hra ;

    printf("gross_salary = %d\n",gross_salary);
    return 0;

    







}