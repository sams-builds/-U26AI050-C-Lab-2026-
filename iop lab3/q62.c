#include <stdio.h>

int isArmstrong(int number) {
    int original = number;
    int temp = number;
    int digits = 0;
    int sum = 0;

    if (number < 0) {
        return 0;
    }

    // Count the digits. Zero has one digit.
    do {
        digits++;
        temp /= 10;
    } while (temp > 0);

    temp = number;

    // Add each digit raised to the number of digits.
    do {
        int digit = temp % 10;
        int power = 1;
        int i;

        for (i = 0; i < digits; i++) {
            power *= digit;
        }

        sum += power;
        temp /= 10;
    } while (temp > 0);

    return sum == original;
}

int main(void) {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (isArmstrong(number)) {
        printf("It is an Armstrong number.\n");
    } else {
        printf("It is not an Armstrong number.\n");
    }

    return 0;
}