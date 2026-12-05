#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rowsA, colsA, rowsB, colsB;
    int i, j, k;

    int *matrixA, *matrixB, *product;

    printf("Enter rows and columns of the first matrix: ");
    scanf("%d %d", &rowsA, &colsA);

    printf("Enter rows and columns of the second matrix: ");
    scanf("%d %d", &rowsB, &colsB);

    // Matrix multiplication requires columns of A to equal rows of B.
    if (rowsA <= 0 || colsA <= 0 || rowsB <= 0 || colsB <= 0 ||
        colsA != rowsB) {
        printf("Invalid dimensions for matrix multiplication.\n");
        return 0;
    }

    // Allocate contiguous memory for each matrix.
    matrixA = malloc((size_t)rowsA * colsA * sizeof(int));
    matrixB = malloc((size_t)rowsB * colsB * sizeof(int));
    product = malloc((size_t)rowsA * colsB * sizeof(int));

    if (matrixA == NULL || matrixB == NULL || product == NULL) {
        printf("Memory allocation failed.\n");
        free(matrixA);
        free(matrixB);
        free(product);
        return 1;
    }

    printf("Enter the first matrix elements:\n");
    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsA; j++) {
            scanf("%d", matrixA + i * colsA + j);
        }
    }

    printf("Enter the second matrix elements:\n");
    for (i = 0; i < rowsB; i++) {
        for (j = 0; j < colsB; j++) {
            scanf("%d", matrixB + i * colsB + j);
        }
    }

    // Multiply each row of A by each column of B.
    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsB; j++) {
            *(product + i * colsB + j) = 0;

            for (k = 0; k < colsA; k++) {
                *(product + i * colsB + j) +=
                    *(matrixA + i * colsA + k) *
                    *(matrixB + k * colsB + j);
            }
        }
    }

    printf("Product matrix:\n");
    for (i = 0; i < rowsA; i++) {
        for (j = 0; j < colsB; j++) {
            printf("%d ", *(product + i * colsB + j));
        }
        printf("\n");
    }

    // Release dynamically allocated memory.
    free(matrixA);
    free(matrixB);
    free(product);

    return 0;
}