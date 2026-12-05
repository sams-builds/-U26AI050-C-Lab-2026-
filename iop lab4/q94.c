#include <stdio.h>

int main(void) {
    char source[200], reversed[200];
    char *start, *end, *destination;
    int length = 0;

    printf("Enter a string: ");
    fgets(source, sizeof(source), stdin);

    // Find the end of the text, excluding the newline.
    while (source[length] != '\0' && source[length] != '\n') {
        length++;
    }

    start = source;
    end = source + length - 1;
    destination = reversed;

    // Copy from the end of the source to the start of the destination.
    while (end >= start && length > 0) {
        *destination = *end;
        destination++;
        end--;
    }

    *destination = '\0';

    printf("Reversed copy: %s\n", reversed);

    return 0;
}