#include <stdio.h>

int main(void) {
    FILE *file;
    char information[300];

    // Open in append mode so existing file contents are kept.
    file = fopen("SVNITSTUDENT.DAT", "a");
    if (file == NULL) {
        printf("Could not open the file.\n");
        return 1;
    }

    printf("Enter the information to append: ");
    getchar();  // Consume the newline left by earlier scanf-style input.
    fgets(information, sizeof(information), stdin);

    // Add the new information at the end of the file.
    fputs(information, file);

    fclose(file);
    printf("Information appended to SVNITSTUDENT.DAT\n");

    return 0;
}