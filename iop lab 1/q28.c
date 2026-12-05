#include <stdio.h>
int main(){
    int num,remainder,copy_num,result=0;//original_num means whole 3 dig num
    printf("enter any 3 dig num:");
    scanf("%d",&num);

    copy_num =num;//store the value of org num as backup as after loop finishes the value of org num is gonna be zero an we'll lose org value!
    while(copy_num!=0){
        remainder = copy_num % 10;//extract the last digit
        result = result + (remainder*remainder*remainder);//calculating the cube
        //save here //read current store
        copy_num= copy_num/10;//chop off the last digit


    }
if(result==num){
    printf("%d is an Armstrong num.\n",num);
}
else{
    printf("%d is NOT an Armstrong num.\n",num);
}
return  0;





}
