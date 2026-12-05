#include <stdio.h>
int main(){
    float C,M,P,E,CM;
    printf("enter math marks:");
    scanf("%f",&M);

    printf("enter chem marks:");
    scanf("%f",&C);

    printf("enter physics marks:");
    scanf("%f",&P);

    printf("enter entrance marks:");
    scanf("%f",&E);

    CM = (M/2.0) + (C/2.0) +  (P/2.0) + E;
    printf("\n calc cutoff marks = %.2f\n",CM);
    return 0;






}