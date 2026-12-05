#include <stdio.h>
int main(){
    int n, sumEVEN=0, sumODD=0;
    printf("enter the value of n :");
    scanf("%d",&n);

    for (int i =1; i<=n; i++){
    if (i%2 == 0){
        sumEVEN += i;
    }
    else {
        sumODD +=i;
    
    }
    }
printf("sum of even nums=%d\n",sumEVEN);
printf("sum of odd nums = %d\n",sumODD);

return 0;


}