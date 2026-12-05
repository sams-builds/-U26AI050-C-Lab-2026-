#include <stdio.h>
int main(){
//using long integer to handle larger values safely
long days,hrs,mins,seconds, remaining_seconds,total_seconds = 31558150; //here  remaining seconds refer to final answers leftover seconds part & total_seconds mean given seconds to be converted

//no need of printf enter value here as already value given.
 days = total_seconds / 86400;
 remaining_seconds = total_seconds % 86400;
 
hrs = remaining_seconds / 3600;
remaining_seconds = remaining_seconds  % 3600;

mins = remaining_seconds / 60;
seconds = remaining_seconds % 60;

//output
printf(" total_seconds = %ld\n", total_seconds);
printf("days=%ld,hrs=%ld,mins=%ld, seconds=%ld\n",days,hrs,mins,seconds);
return 0;





}