#include <stdio.h>

void printFibonacci(int n) {
    int first = 0, second = 1;
    int i;

    for (i = 0; i < n; i++) {
        printf("%d ", first);

        // Move to the next pair of Fibonacci numbers.
        int next = first + second;
        first = second;
        second = next;
    }

    printf("\n");
}

int main(void) {
    int n;

    printf("Enter how many Fibonacci numbers to print: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Enter a positive number.\n");
        return 0;
    }

    printFibonacci(n);
    return 0;
}