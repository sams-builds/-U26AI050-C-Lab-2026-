#include <stdio.h>
int main(){
    double base,result = 1.0 ;//1 as result as multiply start from 1 not zero in multiplication
    int exponent,i;

    printf("enter base no:");
    scanf("%lf",&base);

    printf("enter exponent no:");
    scanf("%d",&exponent);

    //handling +ve nums and 0
    if(exponent >= 0){
       for(i=1; i<= exponent; i++)
      { result *= base; 
    }
}

//now handling -ve expo.s
else{
    for(i = 1;i<= -exponent; i++){
        result *= base;
    }
     result = 1.0 / result;
}
    printf("%.2lf raised to the power of %d = %.6lf\n",base,exponent,result);//or "result=%lf\n"
    return 0;
    





}