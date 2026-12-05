#include <stdio.h>

int main(void) {
    char source[200], destination[200];
    int i = 0;

    printf("Enter a string: ");
    fgets(source, sizeof(source), stdin);

    // Copy characters until the end of the input or newline.
    while (source[i] != '\0' && source[i] != '\n') {
        destination[i] = source[i];
        i++;
    }

    // Add the required string terminator.
    destination[i] = '\0';

    printf("Copied string: %s\n", destination);
    return 0;
}