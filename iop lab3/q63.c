#include <stdio.h>

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(void) {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    // Pass the addresses so the function can change the values.
    swap(&x, &y);

    printf("After swapping: X = %d, Y = %d\n", x, y);

    return 0;
}