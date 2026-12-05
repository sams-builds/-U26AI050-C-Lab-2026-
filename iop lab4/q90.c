#include <stdio.h>

int main(void) {
    char text[300];
    char *pointer;
    int lengthIncludingSpaces = 0;
    int lengthExcludingSpaces = 0;

    printf("Enter a line of text: ");
    fgets(text, sizeof(text), stdin);

    // Visit each character through the pointer.
    for (pointer = text; *pointer != '\0' && *pointer != '\n'; pointer++) {
        lengthIncludingSpaces++;

        if (*pointer != ' ') {
            lengthExcludingSpaces++;
        }
    }

    printf("Length including spaces = %d\n", lengthIncludingSpaces);
    printf("Length excluding spaces = %d\n", lengthExcludingSpaces);

    return 0;
}