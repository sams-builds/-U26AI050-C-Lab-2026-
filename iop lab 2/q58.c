#include <stdio.h>

int main(void) {
    int n, numbers[100], target;
    int i, foundIndex = -1;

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

    printf("Enter the value to search for: ");
    scanf("%d", &target);

    // Check each element until the target is found.
    for (i = 0; i < n; i++) {
        if (numbers[i] == target) {
            foundIndex = i;
            break;
        }
    }

    if (foundIndex != -1) {
        printf("Value found at position %d.\n", foundIndex + 1);
    } else {
        printf("Value not found.\n");
    }

    return 0;
}