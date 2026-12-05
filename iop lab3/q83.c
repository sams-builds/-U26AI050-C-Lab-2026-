#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char line[300];
    char words[50][50];
    char temp[50];
    int count = 0, i, j;
    char *token;

    printf("Enter a line of words: ");
    fgets(line, sizeof(line), stdin);

    // Split the line into words using spaces, tabs, and newline as separators.
    token = strtok(line, " \t\n");
    while (token != NULL && count < 50) {
        strncpy(words[count], token, sizeof(words[count]) - 1);
        words[count][sizeof(words[count]) - 1] = '\0';
        count++;
        token = strtok(NULL, " \t\n");
    }

    // Sort the words alphabetically, ignoring letter case.
    for (i = 0; i < count - 1; i++) {
        for (j = 0; j < count - 1 - i; j++) {
            int k = 0;

            while (words[j][k] != '\0' && words[j + 1][k] != '\0' &&
                   tolower((unsigned char)words[j][k]) ==
                   tolower((unsigned char)words[j + 1][k])) {
                k++;
            }

            if (tolower((unsigned char)words[j][k]) >
                tolower((unsigned char)words[j + 1][k])) {
                strcpy(temp, words[j]);
                strcpy(words[j], words[j + 1]);
                strcpy(words[j + 1], temp);
            }
        }
    }

    printf("Words in alphabetical order:\n");
    for (i = 0; i < count; i++) {
        printf("%s\n", words[i]);
    }

    return 0;
}