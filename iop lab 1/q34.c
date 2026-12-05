#include<stdio.h>
int main(){
    int n,i;
    int t1=0,t2=1;
    int next_term;

    printf("enter the no. of terms:");
    scanf("%d",&n);
    printf("fibonacci series:");

    for(i=1;i<=n;i++){
        printf("%d",t1);//print current num
    
    if(i<n){
        printf(",");
    }
    next_term = t1 + t2;

    t1 = t2;
    t2 = next_term;
}
printf("\n");
return 0;
}