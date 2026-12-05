#include <stdio.h>
int main(){
float celsius,fahrenheit;

printf("enter temp in fahrenheit:");
scanf("%f",&fahrenheit);

celsius = (fahrenheit - 32.0) * 5.0 / 9.0;

printf("celsius=%.2f\n",celsius);
return 0;











}