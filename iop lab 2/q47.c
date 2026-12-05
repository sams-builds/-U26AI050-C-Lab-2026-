#include <stdio.h>

int main(void) {
    int first[10], second[10], sum[10];
    int i;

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

    // Add matching elements and store the results in the third array.
    for (i = 0; i < 10; i++) {
        sum[i] = first[i] + second[i];
    }

    printf("Resulting array:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", sum[i]);
    }
    printf("\n");

    return 0;
} 