#include <stdio.h>
int main()
{
    int m1 ,m2 ,m3 ,m4 ,m5,total,percentage;

    printf("enter subject 1 marks:");
    scanf("%d",&m1);

    printf("enter subject 2 marks:");
    scanf("%d",&m2);

    printf("enter subject 3 marks:");
    scanf("%d",&m3);

    printf("enter subject 4 marks:");
    scanf("%d",&m4);

    printf("enter subject 5 marks:");
    scanf("%d",&m5);

    total = m1 + m2 + m3 + m4 +m5;
    percentage = total / 5.0;

    printf("total=%d",total);
    printf("percentage=%d\n",percentage);

    return 0;









}