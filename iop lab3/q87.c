#include <stdio.h>
#include <string.h>
#include <ctype.h>

int compareIgnoreCase(const char first[], const char second[]) {
    int i = 0;

    // Compare corresponding letters without considering their case.
    while (first[i] != '\0' && second[i] != '\0') {
        int a = tolower((unsigned char)first[i]);
        int b = tolower((unsigned char)second[i]);

        if (a != b) {
            return a - b;
        }
        i++;
    }

    // If one name is a prefix of the other, the shorter name comes first.
    return tolower((unsigned char)first[i]) -
           tolower((unsigned char)second[i]);
}

int main(void) {
    char names[50][100];
    char temp[100];
    int count, i, j;

    printf("How many names (up to 50)? ");
    scanf("%d", &count);

    if (count < 1 || count > 50) {
        printf("Invalid number of names.\n");
        return 0;
    }

    // Read each name, including spaces.
    for (i = 0; i < count; i++) {
        printf("Enter name %d: ", i + 1);
        scanf(" %99[^\n]", names[i]);
    }

    // Sort the names using bubble sort and the comparison function.
    for (i = 0; i < count - 1; i++) {
        for (j = 0; j < count - 1 - i; j++) {
            if (compareIgnoreCase(names[j], names[j + 1]) > 0) {
                strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }

    printf("Names in alphabetical order:\n");
    for (i = 0; i < count; i++) {
        printf("%s\n", names[i]);
    }

    return 0;
}