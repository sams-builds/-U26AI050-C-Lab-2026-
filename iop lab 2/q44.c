#include <stdio.h>

int main(void) {
    int numbers[10];
    int i, oddCount = 0, evenCount = 0;

    // Read the array elements.
    for (i = 0; i < 10; i++) {
        printf("Enter integer %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    // Count elements based on their remainder when divided by 2.
    for (i = 0; i < 10; i++) {
        if (numbers[i] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }

    printf("Odd elements = %d\n", oddCount);
    printf("Even elements = %d\n", evenCount);

    return 0;
}