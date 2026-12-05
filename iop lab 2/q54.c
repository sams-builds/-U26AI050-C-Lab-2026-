#include <stdio.h>

int main(void) {
    int matrix[3][3];
    int row, col;

    // Read the matrix.
    printf("Enter 9 matrix elements:\n");
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            scanf("%d", &matrix[row][col]);
        }
    }

    // In the transpose, rows and columns switch places.
    printf("Transpose:\n");
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            printf("%d ", matrix[col][row]);
        }
        printf("\n");
    }

    return 0;
}