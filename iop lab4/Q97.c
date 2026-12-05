#include <stdio.h>
#include <ctype.h>

int main(void) {
    char text[300];
    char *pointer;
    int vowels = 0;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    // Check every character through the pointer.
    for (pointer = text; *pointer != '\0' && *pointer != '\n'; pointer++) {
        char ch = (char)tolower((unsigned char)*pointer);

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u') {
            vowels++;
        }
    }

    printf("Number of vowels = %d\n", vowels);

    return 0;
}