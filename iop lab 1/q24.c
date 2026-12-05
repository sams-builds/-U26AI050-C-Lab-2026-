#include <stdio.h>
int main(){
    float x,y;
    int n;

    printf("enter value of x:");
    scanf("%f",&x);
    printf("enter value of n:");
    scanf("%d",&n);

    //evaluate value of y using conditions given
    if (n==1){
        y = 1+x;
    }
    if (n==2){
        y = 1 + (x/n) ;
    }
    if (n==3){
        y = 1 + x*x*x;
    }
    else if(n > 3 || n < 1){
        y = 1 + (n*x);
    }

    printf("result Y(x,n) = %.2f\n",y);
    return 0;





}