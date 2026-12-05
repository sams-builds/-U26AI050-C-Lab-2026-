#include <stdio.h>
int main(){
    int n,i;
    printf("enter a limit(N) : ");
    scanf("%d",&n);
     printf("even numbers sequence :");
     for(i =2;i<=n;i=i+2)
    {
        printf("%d",i);
        if(i+2 <= n){
            printf(",");
        }
    }
    printf("\n");
    return 0;
    
}