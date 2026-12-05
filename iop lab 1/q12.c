#include <stdio.h>
int main(){
    char user_char;

    printf("enter any character:");
    scanf(" %c",&user_char);//the space befre %c handles trailing new lines

    // %c prints the actual symbol, %d prints the matching ASCII integer
    printf("the ASCII value of '%c' is -> %d\n", user_char,user_char);
    return 0;
    






}