#include <stdio.h>
#include <ctype.h>

int main(void) {
    char text[200];
    int i, vowelCount = 0;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    // Check each character after converting it to lowercase.
    for (i = 0; text[i] != '\0' && text[i] != '\n'; i++) {
        char ch = (char)tolower((unsigned char)text[i]);

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u') {
            vowelCount++;
        }
    }

    printf("Number of vowels = %d\n", vowelCount);
    return 0;
}