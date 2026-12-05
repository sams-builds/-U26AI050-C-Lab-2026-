#include <stdio.h>

int main(void) {
    int matrix[3][3];
    int row, col, sum;

    // Read the matrix.
    printf("Enter 9 matrix elements:\n");
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            scanf("%d", &matrix[row][col]);
        }
    }

    // Add and print the values in each row.
    for (row = 0; row < 3; row++) {
        sum = 0;
        for (col = 0; col < 3; col++) {
            sum += matrix[row][col];
        }
        printf("Sum of row %d = %d\n", row + 1, sum);
    }

    return 0;
}