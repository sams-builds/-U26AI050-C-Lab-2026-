#include <stdio.h>

int main(void) {
    int row, col;

    for (row = 1; row <= 5; row++) {
        for (col = 1; col <= 5; col++) {
            printf("%d", row == col ? 1 : 0);
        }
        printf("\n");
    }

    return 0;
}