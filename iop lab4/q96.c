#include <stdio.h>
#include <string.h>

#define MAX_STRINGS 50
#define MAX_LENGTH 100

int main(void) {
    char strings[MAX_STRINGS][MAX_LENGTH];
    char *pointers[MAX_STRINGS];
    char *temp;
    int n, i, j;

    printf("Enter number of strings (1–50): ");
    scanf("%d", &n);

    if (n < 1 || n > MAX_STRINGS) {
        printf("Invalid number of strings.\n");
        return 0;
    }

    // Point each pointer at one string row, then read the strings.
    for (i = 0; i < n; i++) {
        pointers[i] = strings[i];
        printf("Enter string %d: ", i + 1);
        scanf(" %99[^\n]", strings[i]);
    }

    // Sort by swapping pointers to strings.
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (strcmp(pointers[j], pointers[j + 1]) > 0) {
                temp = pointers[j];
                pointers[j] = pointers[j + 1];
                pointers[j + 1] = temp;
            }
        }
    }

    printf("Strings in ascending order:\n");
    for (i = 0; i < n; i++) {
        printf("%s\n", pointers[i]);
    }

    return 0;
}