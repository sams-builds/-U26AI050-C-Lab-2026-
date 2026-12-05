#include <stdio.h>
int main(){
    double b,c,result;
    char task;
    printf("enter two numbers:");
    scanf("%lf %lf",&b,&c);

    printf(" choose a task character:\n");
    printf("A-addition\n");
    printf("S-subtraction\n");
    printf("M-multiplication\n");
    printf("D-divison\n");
    printf("enter your choice:\n");
    scanf(" %c",&task);

    switch(task){
        case 'a':
        case 'A'://accepts both uppercase and lowercase alphabets;
          result = b + c;
          printf("result of addition= %.2lf\n",result);
          break;

        case 'S':
        case 's':
        result = b-c;
        printf("result of subtraction = %.2lf\n",result);
        break;

        case 'M':
        case 'm':
        result = b*c;
        printf("result of multiplication = %.2lf\n",result);
        break;

        case 'D':
        case 'd':
        //need to add if else as our dividor has domain not be zero;
          if( c != 0.0) {
            result=b/c;
            printf("result of division = %.2lf\n",result);
          }
          else{
            printf("error=div by zero is not allowed.\n");
          }
          break;
           default:
           printf("error = invalid task character chosen.\n");
   
        }
        
        //this closing bracket is for switch block end;


}
    









