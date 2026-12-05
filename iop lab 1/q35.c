#include <stdio.h>
int main(){
    int num,copy_num,remainder,sum;
    printf("enter a number:");
    scanf("%d",&num);

    copy_num=num;
    while(copy_num > 9)//to set boundry that keep looping as long as the num has more than 1 digit
    {
 sum=0;//as we need single digit ans not >9
    //like if num 65 and sum of dig 11 then treat 11 as new num sum of dig=1+1=2
    while(copy_num != 0)//calc the sum of digits of current num
    {
        remainder = copy_num %10;
        sum = sum + remainder;
        copy_num = copy_num /10;
    }
    copy_num = sum;//set copy_num to the new sum to check if its single digit yet
}
  printf("original number =%d\n",num);
  printf("single digit sum= %d\n",copy_num);
    return 0;


  }