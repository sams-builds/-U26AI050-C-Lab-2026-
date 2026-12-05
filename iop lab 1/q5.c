#include <stdio.h>
int main(){
    int a,b,third;
    printf("enter 2 numbers:");
    scanf("%d %d", &a,&b);

    third = a;
    a = b;
    b = third;

    printf("swapped = %d %d\n",a,b);
    return 0;
    







}