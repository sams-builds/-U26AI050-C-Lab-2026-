#include <stdio.h>
int main()
{
    char ch;
    printf("enter any character:");
    scanf("%c",&ch);

    (ch>= '0' && ch<= '9') ? printf("INVALID\n"):
    (ch>= 'a'&& ch <= 'z') ? printf("%c is a SMALL CASE LETTER.\n",ch)
                           : printf("%c is a CAPITAL CASE LETTER.\n",ch);
            

     
    return 0;



}