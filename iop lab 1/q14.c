#include <stdio.h>
int main(){
    char ch;
    printf("enter any character:");
    scanf("%c",&ch);

    if (ch >= 'A' && ch <= 'Z')
    {
        printf("%c is a CAPITAL LETTER.\n",ch);
    }
    else
    {
        printf("%c is a SMALL LETTER.\n",ch);
    }

    return 0;







}