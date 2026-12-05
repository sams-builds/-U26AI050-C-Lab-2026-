#include <stdio.h>
#include <ctype.h>

int main(void) {
    char text[300];
    int i, lowercase = 0, uppercase = 0, digits = 0, special = 0;

    printf("Enter a line of text: ");
    fgets(text, sizeof(text), stdin);

    for (i = 0; text[i] != '\0' && text[i] != '\n'; i++) {
        unsigned char ch = (unsigned char)text[i];

        if (islower(ch)) {
            lowercase++;
        } else if (isupper(ch)) {
            uppercase++;
        } else if (isdigit(ch)) {
            digits++;
        } else if (!isspace(ch)) {
            // Count punctuation and other non-space, non-alphanumeric symbols.
            special++;
        }
    }

    printf("Lowercase letters = %d\n", lowercase);
    printf("Uppercase letters = %d\n", uppercase);
    printf("Digits = %d\n", digits);
    printf("Special symbols = %d\n", special);

    return 0;
}