#include <stdio.h>
int main(){
    int num,remainder,copy_number,reversed_num = 0;
    printf("enter a integer:");
    scanf("%d",&num);
    copy_number = num;

    while(copy_number!= 0)
    {
        remainder = copy_number % 10;
        reversed_num = (reversed_num * 10) + remainder;
        copy_number=copy_number / 10;

    }


printf("reversed_num = %d\n",reversed_num);
return 0;
}