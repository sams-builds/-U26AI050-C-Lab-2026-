#include <stdio.h>
int main(){
    int num,i;
    printf("enter any num to print its multiplication table:");
    scanf("%d",&num);

    printf("\nmultiplication table of %d:\n", num);
    printf("---------------------\n");

    //loop from 1 to 10 to generate the table
    for (int i=1; i <= 10; i++){
        printf("%d * %d = %d\n", num, i, num*i); //put in order last num,i,etc num*i is not need to be var ,an expression also k
    }
    
    return 0;


}