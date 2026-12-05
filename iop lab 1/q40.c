#include <stdio.h>
int main(){
    int n,sum=0;
    printf("enter numbers(enter a negative num to stop):\n");
    scanf("%d",&n);

    while(n >= 0){
        sum=sum+n;
        scanf("%d",&n);//we added second scanf in code in loop as we want it to read next num or else itll just go on loop never stops
    }
    printf("\nsum of entered numbers = %d\n",sum);
    return 0;
}

 