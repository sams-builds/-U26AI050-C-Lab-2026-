#include <stdio.h>
int main(){
    int n,i = 1;
    printf("enter the value of n:");
    scanf("%d",&n);
    printf("series:");
    while(i*i <= n){
        if (i>1){
            printf(",");
        }
        printf("%d",i*i);
        i++;
    }
    printf("\n");
    return 0;

}