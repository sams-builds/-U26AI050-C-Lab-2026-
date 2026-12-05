#include <stdio.h>

int main()
{
    float units, bill;

    printf("Enter units consumed: ");
    scanf("%f", &units);

    if (units < 0)
    {
        printf("Invalid units");
    }
    else if (units <= 200)
    {
        bill = units * 0.50;
        printf("Bill = Rs. %.2f", bill);
    }
    else if (units <= 400)
    {
        bill = 100 + (units - 200) * 0.65;
        printf("Bill = Rs. %.2f", bill);
    }
    else if (units <= 600)
    {
        bill = 230 + (units - 400) * 0.80;
        printf("Bill = Rs. %.2f", bill);
    }
    else
    {
        bill = 425 + (units - 600) * 125;
        printf("Bill = Rs. %.2f", bill);
    }

    return 0;
}