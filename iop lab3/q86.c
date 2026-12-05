#include <stdio.h>

int main(void) {
    char name[100];
    int i;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    printf("Character and ASCII code:\n");

    for (i = 0; name[i] != '\0' && name[i] != '\n'; i++) {
        printf("%c = %d\n", name[i], (unsigned char)name[i]);
    }

    return 0;
}