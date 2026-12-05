#include <stdio.h>

int main(void) {
    char first[400], second[200];
    int firstLength = 0, secondLength = 0, i;

    printf("Enter the first string: ");
    fgets(first, sizeof(first), stdin);

    printf("Enter the second string: ");
    fgets(second, sizeof(second), stdin);

    // Find the end of the first string and remove its newline.
    while (first[firstLength] != '\0' && first[firstLength] != '\n') {
        firstLength++;
    }
    first[firstLength] = '\0';

    // Find the end of the second string and remove its newline.
    while (second[secondLength] != '\0' && second[secondLength] != '\n') {
        secondLength++;
    }
    second[secondLength] = '\0';

    // Append the second string to the first.
    for (i = 0; i <= secondLength; i++) {
        first[firstLength + i] = second[i];
    }

    printf("Concatenated string: %s\n", first);
    return 0;
}