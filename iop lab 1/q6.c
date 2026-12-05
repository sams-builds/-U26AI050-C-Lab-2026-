#include <stdio.h>
int main(){
    int a,b;
    printf("enter two numbers:");
    scanf("%d %d",&a,&b);

//swapping math logic as no third value make combination of a and b only
a = a+b;
b = a-b;
a = a-b;//take a=5 and b=12 as example for understanding

printf("after swapping: a=%d,b=%d\n",a,b);
return 0;










}
