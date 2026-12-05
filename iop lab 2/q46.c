#include <stdio.h>

int main(void) {
    int n, i, value;
    int max, secondMax;
    int hasSecondMax = 0;

    printf("How many numbers? ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Enter at least two numbers.\n");
        return 0;
    }

    printf("Enter number 1: ");
    scanf("%d", &max);

    // Read each remaining number and update the two largest distinct values.
    for (i = 2; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &value);

        if (value > max) {
            secondMax = max;
            max = value;
            hasSecondMax = 1;
        } else if (value < max &&
                   (!hasSecondMax || value > secondMax)) {
            secondMax = value;
            hasSecondMax = 1;
        }
    }

    if (hasSecondMax) {
        printf("Maximum = %d\n", max);
        printf("Second maximum = %d\n", secondMax);
    } else {
        printf("There is no second-largest distinct value.\n");
    }

    return 0;
}