#include <stdio.h>

int main(void) {
    int row, col;

    for (row = 1; row <= 4; row++) {
        // Print numbers increasing from 1 to the row number.
        for (col = 1; col <= row; col++) {
            printf("%d", col);
        }

        // Print numbers decreasing back to 1.
        for (col = row - 1; col >= 1; col--) {
            printf("%d", col);
        }

        printf("\n");
    }

    return 0;
}
