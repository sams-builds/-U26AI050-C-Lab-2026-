#include <stdio.h>

int main(void) {
    int matrix[3][3];
    int row, col, max, min;

    // Read the matrix.
    printf("Enter 9 matrix elements:\n");
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            scanf("%d", &matrix[row][col]);
        }
    }

    // Start both values at the first matrix element.
    max = matrix[0][0];
    min = matrix[0][0];

    // Check every element for a new maximum or minimum.
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            if (matrix[row][col] > max) {
                max = matrix[row][col];
            }
            if (matrix[row][col] < min) {
                min = matrix[row][col];
            }
        }
    }

    printf("Maximum element = %d\n", max);
    printf("Minimum element = %d\n", min);

    return 0;
}