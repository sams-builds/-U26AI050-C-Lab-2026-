#include <stdio.h>
int main(){
    int a,b,c,max;
    printf("enter three num seperated by spaces:" );
    scanf("%d %d %d", &a, &b, &c);

    if(a>=b && a>= c)
    {
        printf ("a is MAX\n",max);//using printf in if else block is optional like max=a;
    }
    else if (b>=a && b>=c)
    {
        printf("b is MAX\n");//max=b;
    }
    else{
        printf("c is MAX\n");//cant mix up format like either use all 3 direct max or all 3 printf ones
    }
    return 0;




}