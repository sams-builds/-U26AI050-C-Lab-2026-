#include <stdio.h>
#include <ctype.h>

int main(void) {
    char filename[100];
    FILE *file;
    int ch, vowels = 0;

    printf("Enter the text filename: ");
    scanf("%99s", filename);

    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Could not open the file.\n");
        return 1;
    }

    // Read each character and count vowels without regard to case.
    while ((ch = fgetc(file)) != EOF) {
        ch = tolower((unsigned char)ch);

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u') {
            vowels++;
        }
    }

    fclose(file);
    printf("Number of vowels = %d\n", vowels);

    return 0;
}