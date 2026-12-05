#include <stdio.h>

int main(void) {
    int source[100], destination[100];
    int n, i;
    int *src = source;
    int *dest = destination;

    printf("Enter number of elements (up to 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 0;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", src + i);
    }

    // Copy each value using pointer arithmetic.
    for (i = 0; i < n; i++) {
        *(dest + i) = *(src + i);
    }

    printf("Copied array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", *(dest + i));
    }
    printf("\n");

    return 0;
}