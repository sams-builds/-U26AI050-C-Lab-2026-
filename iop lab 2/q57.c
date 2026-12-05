#include <stdio.h>

int main(void) {
    int first[3][3], second[3][3], product[3][3];
    int row, col, k;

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

    // Each product entry is a row-by-column dot product.
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            product[row][col] = 0;
            for (k = 0; k < 3; k++) {
                product[row][col] += first[row][k] * second[k][col];
            }
        }
    }

    printf("Product matrix:\n");
    for (row = 0; row < 3; row++) {
        for (col = 0; col < 3; col++) {
            printf("%d ", product[row][col]);
        }
        printf("\n");
    }

    return 0;
}