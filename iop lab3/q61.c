#include <stdio.h>

int isPalindrome(int number) {
    int original = number;
    int reversed = 0;

    if (number < 0) {
        return 0;
    }

    // Reverse the digits of the number.
    while (number > 0) {
        reversed = reversed * 10 + number % 10;
        number /= 10;
    }

    return original == reversed;
}

int main(void) {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (isPalindrome(number)) {
        printf("It is a palindrome.\n");
    } else {
        printf("It is not a palindrome.\n");
    }

    return 0;
}