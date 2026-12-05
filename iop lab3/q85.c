#include <stdio.h>

int main(void) {
    char text[200], oldCharacter, newCharacter;
    int i, replacements = 0;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    printf("Character to replace: ");
    scanf(" %c", &oldCharacter);

    printf("Replacement character: ");
    scanf(" %c", &newCharacter);

    // Replace every occurrence of the selected character.
    for (i = 0; text[i] != '\0'; i++) {
        if (text[i] == oldCharacter) {
            text[i] = newCharacter;
            replacements++;
        }
    }

    printf("Updated string: %s", text);
    printf("Replacements made = %d\n", replacements);

    return 0;
}