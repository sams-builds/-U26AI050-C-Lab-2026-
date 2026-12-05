#include <stdio.h>
float main()
{
float p, r, t, si;

printf("enter principle value:");
scanf("%f",&p);

printf("enter time in yrs:");
scanf("%f",&t);

printf("enter rate of interest:");
scanf("%f",&r);

si = (p * r * t) / 100;
printf("simple interest=%f\n",si);

return 0;

}