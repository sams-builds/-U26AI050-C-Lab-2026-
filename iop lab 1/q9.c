#include <stdio.h>
int main()
{
    int hours,mins,seconds,total_seconds;
    printf("enter hours:");
    scanf("%d",&hours);

    printf("enter mins:");
    scanf("%d",&mins);

    printf("enter seconds:");
    scanf("%d",&seconds);

    total_seconds = (3600 * hours) + (60 * mins) + (seconds);

    printf("total_seconds=%d",total_seconds);
    return 0;






}

