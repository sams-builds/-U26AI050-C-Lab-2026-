#include <stdio.h>

int main(void) {
    int numbers[10];
    int i;
    int *pointer = numbers;
    int biggest;

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", pointer + i);
    }

    biggest = *pointer;

    // Compare each element through the pointer.
    for (i = 1; i < 10; i++) {
        if (*(pointer + i) > biggest) {
            biggest = *(pointer + i);
        }
    }

    printf("Biggest value = %d\n", biggest);

    return 0;
}