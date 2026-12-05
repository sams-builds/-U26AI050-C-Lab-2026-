#include <stdio.h>

enum Color {
    RED = 1,
    GREEN,
    BLUE,
    WHITE,
    BLACK
};

int main(void) {
    enum Color selectedColor;
    int choice;

    printf("Choose a color:\n");
    printf("1. Red\n2. Green\n3. Blue\n4. White\n5. Black\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    selectedColor = (enum Color)choice;

    // Display the hexadecimal RGB code for the selected color.
    switch (selectedColor) {
        case RED:
            printf("Red: #FF0000\n");
            break;
        case GREEN:
            printf("Green: #00FF00\n");
            break;
        case BLUE:
            printf("Blue: #0000FF\n");
            break;
        case WHITE:
            printf("White: #FFFFFF\n");
            break;
        case BLACK:
            printf("Black: #000000\n");
            break;
        default:
            printf("Invalid color choice.\n");
    }

    return 0;
}