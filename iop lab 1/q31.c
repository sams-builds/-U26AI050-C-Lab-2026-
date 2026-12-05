#include <stdio.h>
int main(){
    int n,digit,sum=0;
    printf("enter any number:");
    scanf("%d",&n);
     
    while(n != 0)
    {                      //ex 765
        digit = n % 10;    //5 left(last dig ke liye)
        sum = sum + digit; //sum = 0+5
        n= n /10;     // 76 left now on 76 again loop :- 6 then 6+5=11 then 76 to 7 :- 7 then 11+7 then 0 hence finish loop   }

}
printf("sum of digits = %d\n",sum);
return 0;
}