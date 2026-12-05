#include <stdio.h>

int main(void) {
    int first[3][3], second[3][3], sum[3][3];
    int row, col;

    // Read the first matrix.
    printf("Enter 9 elements for the first matrix:\n");
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            scanf("%d", &first[row][col]);
        }
    }

    // Read the second matrix.
    printf("Enter 9 elements for the second matrix:\n");
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            scanf("%d", &second[row][col]);
        }
    }

    // Add corresponding elements into the third matrix.
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            sum[row][col] = first[row][col] + second[row][col];
        }
    }

    printf("Sum matrix:\n");
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            printf("%d ", sum[row][col]);
        }
        printf("\n");
    }

    return 0;
}