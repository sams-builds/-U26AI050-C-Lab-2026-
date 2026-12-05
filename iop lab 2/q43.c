#include <stdio.h>

int main(void) {
    int numbers[10];
    int i, sum = 0;

    // Read 10 integers and add each to sum.
    for (i = 0; i < 10; i++) {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &numbers[i]);
        sum += numbers[i];
    }

    printf("Sum = %d\n", sum);

    return 0;
}