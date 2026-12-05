#include <stdio.h>
int main() {
    int num,copy_num,reversed_num = 0,remainder; //reversed num is starts as zero and single digit then after passing thr multiple loops becomes 3 digit
    printf("enter any  integer:");
    scanf("%d",&num);
    copy_num = num ;

    //use while lopp as u dont know how many timeswe need to run loop (for loop that to be written)

    while(copy_num != 0)
    {
        remainder = copy_num % 10;
        reversed_num = (reversed_num * 10) + remainder;
        copy_num = copy_num / 10; //need to chop off last digit in each loop so finally once ans = 0 so loops stop or else infinite loops

    }
    if(reversed_num == num){
        printf("num is A PALINDROME");
    }
    else{
        printf("num is NOT A PALINDROME");
    }








}