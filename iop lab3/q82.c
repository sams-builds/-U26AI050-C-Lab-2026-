#include <stdio.h>
#include <ctype.h>

int main(void) {
    char text[300];
    int i, characters = 0, words = 0;
    int insideWord = 0;

    printf("Enter a line of text: ");
    fgets(text, sizeof(text), stdin);

    for (i = 0; text[i] != '\0' && text[i] != '\n'; i++) {
        characters++;

        if (isspace((unsigned char)text[i])) {
            insideWord = 0;
        } else if (!insideWord) {
            // A non-space character after a separator starts a new word.
            words++;
            insideWord = 1;
        }
    }

    printf("Characters (excluding newline) = %d\n", characters);
    printf("Words = %d\n", words);

    return 0;
}