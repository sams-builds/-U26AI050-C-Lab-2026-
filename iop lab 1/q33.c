#include <stdio.h>
int main(){
int n,i,current_num,max,min;
 printf("how many numbers do u want to enter:");
 scanf("%d",&n);
 if (n<=0){
    printf("pls enter a valid count greater than zero");
 }
 printf("enter number 1:");//read very first num to set initial baseline
 scanf("%d",&current_num);
 max = current_num;//ofc 1st num is automatically the current max and current min
 min = current_num;

 for(i=2;i<=n;i++){
    printf("enter number %d  : ",i);
    scanf("%d",&current_num);
 
  if(current_num > max){
    max = current_num;
  }
  if(current_num < min){
    min = current_num;
  }
}
printf("\n--- results---\n");
printf("max number = %d\n",max);
printf("min number = %d\n",min);
return 0;

}