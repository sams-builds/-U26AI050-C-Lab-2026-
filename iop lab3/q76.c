#include <stdio.h>

int main(void) {
    char text[200];
    int length = 0, left, right;
    char temp;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    // Find the string length, stopping before the newline.
    while (text[length] != '\0' && text[length] != '\n') {
        length++;
    }
    text[length] = '\0';

    // Swap characters from the two ends toward the center.
    left = 0;
    right = length - 1;

    while (left < right) {
        temp = text[left];
        text[left] = text[right];
        text[right] = temp;
        left++;
        right--;
    }

    printf("Reversed string: %s\n", text);
    return 0;
}