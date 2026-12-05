#include <stdio.h>
#include <ctype.h>

int isVowel(char character) {
    character = (char)tolower((unsigned char)character);

    return character == 'a' || character == 'e' ||
           character == 'i' || character == 'o' ||
           character == 'u';
}

int main(void) {
    char character;

    printf("Enter a character: ");
    scanf(" %c", &character);

    if (isVowel(character)) {
        printf("It is a vowel.\n");
    } else {
        printf("It is not a vowel.\n");
    }

    return 0;
}