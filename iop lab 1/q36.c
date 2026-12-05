#include <stdio.h>
int main(){
    int n,i;
    printf("enter the limit (N): ");
    scanf("%d",&n);

    printf("odd numbers sequence:");
    for(i=1;i <=n; i=i+2){
        printf("%d",i);

        if ( i+2<=n){//put cpmma just before last odd num
            printf(",");
        }
    }
    printf("\n");//to make new line after printing sequence
    return 0;
}