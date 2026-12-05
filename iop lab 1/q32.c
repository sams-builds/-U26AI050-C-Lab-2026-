    #include <stdio.h>
    int main(){
        int num,copy_num,remainder;
        int max=-1;
        int second_max=-1;
        printf("enter an integer num:");
        scanf("%d",&num);
        copy_num=num;
        //handle -ve num by converting them to +ve num
         if(copy_num < 0){
            copy_num = -copy_num;
         }
        while(copy_num !=0){
            remainder = copy_num % 10;
            if(remainder > max){
                second_max = max;
                max = remainder;
            }
            else if(remainder > second_max  && remainder !=max){
                second_max = remainder;
            }
            copy_num = copy_num / 10;
        }
        printf("original number : %d\n",num);
        printf("maximum digit = %d\n",max);
        
        if(second_max == -1){
            printf("second maximum digit = none (all digits are identical or it's a single digit\n");
        }
        else{
            printf("second maximum digit =%d\n",second_max);
        }
        return 0;



    }