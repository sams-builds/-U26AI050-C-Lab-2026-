#include <stdio.h>

int main(void) {
    int first[10], second[10];
    int i, temp;

    // Read the first array.
    printf("Enter 10 values for the first array:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &first[i]);
    }

    // Read the second array.
    printf("Enter 10 values for the second array:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &second[i]);
    }

    // Swap the corresponding elements of the two arrays.
    for (i = 0; i < 10; i++) {
        temp = first[i];
        first[i] = second[i];
        second[i] = temp;
    }

    printf("First array after swapping:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", first[i]);
    }

    printf("\nSecond array after swapping:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", second[i]);
    }
    printf("\n");

    return 0;
}