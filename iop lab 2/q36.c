#include <stdio.h>

int main(void) {
    int row, col;

    for (row = 1; row <= 5; row++) {
        for (col = 0; col < row; col++) {
            printf("%c", 'A' + col);
        }
        printf("\n");
    }

    return 0;
}