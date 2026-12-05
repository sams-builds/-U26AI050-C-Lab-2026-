#include <stdio.h>

int main(void) {
    char text[200], target;
    int i, found = 0;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    printf("Enter the character to find: ");
    scanf(" %c", &target);

    // Search each character in the string.
    for (i = 0; text[i] != '\0' && text[i] != '\n'; i++) {
        if (text[i] == target) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("Character is present.\n");
    } else {
        printf("Character is not present.\n");
    }

    return 0;
}