#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char text[200];
    int left, right, palindrome = 1;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    // Remove the newline and set the last character index.
    text[strcspn(text, "\n")] = '\0';
    left = 0;
    right = (int)strlen(text) - 1;

    // Compare matching characters from opposite ends, ignoring letter case.
    while (left < right) {
        if (tolower((unsigned char)text[left]) !=
            tolower((unsigned char)text[right])) {
            palindrome = 0;
            break;
        }
        left++;
        right--;
    }

    if (palindrome) {
        printf("The string is a palindrome.\n");
    } else {
        printf("The string is not a palindrome.\n");
    }

    return 0;
}