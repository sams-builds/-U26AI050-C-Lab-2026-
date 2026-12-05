#include <stdio.h>
int main(){
    int num,i,is_prime;//is_prime is a flag we assumme the num is prime until proved otherwise
    printf("enter a positive integer:");
    scanf("%d",&num);
    //num less than equal to 1 are not prime
    if(i<=1) {
        is_prime = 0;
    }
    else{
        //check if num is divisible by 2 or num/2
        for(int i=1;i<=2;i++){
            if(num % i == 0){
                is_prime== 0;
            }

        }

    }
    if (is_prime==1){
    printf("num is PRIME.\n",num);
    }
    else {
        printf("num is NOT PRIME.\n",num);
    }
    return 0;
    





}