#include <stdio.h>

struct Student {
    int rollNumber;
    char name[100];
    float totalMarks;
};

int main(void) {
    struct Student student;
    FILE *file;
    int n, i;

    printf("How many students? ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Enter a positive number of students.\n");
        return 0;
    }

    // Open the named file for writing; this creates or replaces it.
    file = fopen("SVNITSTUDENT.JAVA", "w");
    if (file == NULL) {
        printf("Could not create the file.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Roll number: ");
        scanf("%d", &student.rollNumber);

        printf("Name: ");
        scanf(" %99[^\n]", student.name);

        printf("Total marks: ");
        scanf("%f", &student.totalMarks);

        // Save one student record as a readable line in the file.
        fprintf(file, "%d,%s,%.2f\n",
                student.rollNumber, student.name, student.totalMarks);
    }

    fclose(file);
    printf("Student details saved in SVNITSTUDENT.JAVA\n");

    return 0;
}