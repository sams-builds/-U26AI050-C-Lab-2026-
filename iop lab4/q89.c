#include <stdio.h>

int main(void) {
    int first[100], second[100];
    int n, i;
    int *source = first;
    int *destination = second;

    printf("Enter number of elements (up to 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 0;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", source + i);
    }

    // Store the last element first, then work backward.
    for (i = 0; i < n; i++) {
        *(destination + i) = *(source + n - 1 - i);
    }

    printf("Second array in reverse order:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", *(destination + i));
    }
    printf("\n");

    return 0;
}