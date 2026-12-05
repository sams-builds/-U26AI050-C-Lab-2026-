#include <stdio.h>

// Parentheses make the macro work correctly with expressions.
#define BIGGER(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    int first, second;

    printf("Enter two integers: ");
    scanf("%d %d", &first, &second);

    printf("Bigger number = %d\n", BIGGER(first, second));

    return 0;
}