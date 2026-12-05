#include <stdio.h>
#include <ctype.h>

int main(void) {
    char filename[100];
    FILE *file;
    int ch, previous = '\n';
    int characters = 0, words = 0, lines = 0;
    int insideWord = 0, hasAnyCharacter = 0;

    printf("Enter the text filename: ");
    scanf("%99s", filename);

    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Could not open the file.\n");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF) {
        characters++;
        hasAnyCharacter = 1;

        if (ch == '\n') {
            lines++;
        }

        // A word starts when a non-whitespace character follows whitespace.
        if (isspace((unsigned char)ch)) {
            insideWord = 0;
        } else if (!insideWord) {
            words++;
            insideWord = 1;
        }

        previous = ch;
    }

    // Count a final line if the file has text after its last newline.
    if (hasAnyCharacter && previous != '\n') {
        lines++;
    }

    fclose(file);

    printf("Characters = %d\n", characters);
    printf("Words = %d\n", words);
    printf("Lines = %d\n", lines);

    return 0;
}