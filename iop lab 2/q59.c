#include <stdio.h>

int main(void) {
    int n, numbers[100], target;
    int i, count = 0;

    printf("Enter number of elements (up to 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 0;
    }

    // Read the array elements.
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    printf("Enter the value to count: ");
    scanf("%d", &target);

    // Count every element equal to the target value.
    for (i = 0; i < n; i++) {
        if (numbers[i] == target) {
            count++;
        }
    }

    printf("%d occurs %d time(s).\n", target, count);

    return 0;
}