#include <stdio.h>
#include <ctype.h>

int main(void) {
    char text[200];
    int i;

    printf("Enter a line of text: ");
    fgets(text, sizeof(text), stdin);

    // Convert each character to uppercase.
    for (i = 0; text[i] != '\0'; i++) {
        text[i] = (char)toupper((unsigned char)text[i]);
    }

    printf("Uppercase text: %s", text);
    return 0;
}