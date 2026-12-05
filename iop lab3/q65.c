#include <stdio.h>

int isPrime(int number) {
    int divisor;

    if (number < 2) {
        return 0;
    }

    // A divisor greater than the square root is not needed.
    for (divisor = 2; divisor <= number / divisor; divisor++) {
        if (number % divisor == 0) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (isPrime(number)) {
        printf("%d is prime.\n", number);
    } else {
        printf("%d is not prime.\n", number);
    }

    return 0;
}