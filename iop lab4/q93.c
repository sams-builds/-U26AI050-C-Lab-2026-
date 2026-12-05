#include <stdio.h>
#include <ctype.h>

int main(void) {
    char text[300];
    char *pointer;
    int words = 0;
    int insideWord = 0;

    printf("Enter a line of text: ");
    fgets(text, sizeof(text), stdin);

    // A word begins when a non-space character follows whitespace or the start.
    for (pointer = text; *pointer != '\0' && *pointer != '\n'; pointer++) {
        if (isspace((unsigned char)*pointer)) {
            insideWord = 0;
        } else if (!insideWord) {
            words++;
            insideWord = 1;
        }
    }

    printf("Number of words = %d\n", words);

    return 0;
}