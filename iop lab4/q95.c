#include <stdio.h>

#define MAX_EMPLOYEES 50

struct Employee {
    int employeeNumber;
    char employeeName[100];
    double basicPay;
};

int main(void) {
    struct Employee employees[MAX_EMPLOYEES];
    struct Employee *pointer = employees;
    int n, i;

    printf("Enter number of employees (1–50): ");
    scanf("%d", &n);

    if (n < 1 || n > MAX_EMPLOYEES) {
        printf("Invalid number of employees.\n");
        return 0;
    }

    // Read each employee's details through the structure pointer.
    for (i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);

        printf("Employee number: ");
        scanf("%d", &(pointer + i)->employeeNumber);

        printf("Employee name: ");
        scanf(" %99[^\n]", (pointer + i)->employeeName);

        printf("Basic pay: ");
        scanf("%lf", &(pointer + i)->basicPay);
    }

    // Display all employee records.
    printf("\nEmployee details\n");
    for (i = 0; i < n; i++) {
        printf("\nEmployee number: %d\n", (pointer + i)->employeeNumber);
        printf("Employee name: %s\n", (pointer + i)->employeeName);
        printf("Basic pay: %.2f\n", (pointer + i)->basicPay);
    }

    return 0;
}