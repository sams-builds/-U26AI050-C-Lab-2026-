#include <stdio.h>

int main(void) {
    int numbers[10];
    int i, positive = 0, negative = 0, zero = 0;

    // Read the array elements.
    for (i = 0; i < 10; i++) {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    // Classify each element.
    for (i = 0; i < 10; i++) {
        if (numbers[i] > 0) {
            positive++;
        } else if (numbers[i] < 0) {
            negative++;
        } else {
            zero++;
        }
    }

    printf("Positive elements = %d\n", positive);
    printf("Negative elements = %d\n", negative);
    printf("Zero elements = %d\n", zero);

    return 0;
}