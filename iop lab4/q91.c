#include <stdio.h>

int main(void) {
    double number, square, cube;
    double *numberPointer = &number;
    double *squarePointer = &square;
    double *cubePointer = &cube;

    printf("Enter a number: ");
    scanf("%lf", numberPointer);

    // Calculate results and store them through pointers.
    *squarePointer = (*numberPointer) * (*numberPointer);
    *cubePointer = (*numberPointer) * (*numberPointer) * (*numberPointer);

    printf("Square = %.2f\n", *squarePointer);
    printf("Cube = %.2f\n", *cubePointer);

    return 0;
}