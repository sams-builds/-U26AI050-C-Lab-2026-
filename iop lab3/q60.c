#include <stdio.h>

int isEven(int number) {
    return number % 2 == 0;
}

int main(void) {
    int number;

    printf("Enter an integer: ");
    scanf("%d", &number);

    if (isEven(number)) {
        printf("%d is even.\n", number);
    } else {
        printf("%d is odd.\n", number);
    }

    return 0;
}