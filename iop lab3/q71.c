#include <stdio.h>

int lineLength(char text[]) {
    int length = 0;

    // Count characters until the string terminator.
    while (text[length] != '\0') {
        length++;
    }

    return length;
}

int main(void) {
    char text[200];

    printf("Enter a line of text: ");
    fgets(text, sizeof(text), stdin);

    // Remove the newline added by fgets, if present.
    int length = 0;
    while (text[length] != '\0' && text[length] != '\n') {
        length++;
    }
    text[length] = '\0';

    printf("Length = %d\n", lineLength(text));
    return 0;
}