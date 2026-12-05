#include <stdio.h>

#define MAX_SIZE 100

int findMaximum(int numbers[], int size) {
    int maximum = numbers[0];
    int i;

    // Keep the largest value seen so far.
    for (i = 1; i < size; i++) {
        if (numbers[i] > maximum) {
            maximum = numbers[i];
        }
    }

    return maximum;
}

int main(void) {
    int numbers[MAX_SIZE];
    int size, i;

    printf("Enter array size (1–100): ");
    scanf("%d", &size);

    if (size < 1 || size > MAX_SIZE) {
        printf("Invalid size.\n");
        return 0;
    }

    for (i = 0; i < size; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    printf("Maximum = %d\n", findMaximum(numbers, size));
    return 0;
}