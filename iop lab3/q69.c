#include <stdio.h>

struct Book {
    char title[100];
    char author[100];
    float price;
    int pages;
};

int main(void) {
    struct Book book;
    struct Book *bookPointer = &book;

    // The arrow operator accesses a structure member through a pointer.
    printf("Enter book title: ");
    scanf(" %99[^\n]", bookPointer->title);

    printf("Enter author: ");
    scanf(" %99[^\n]", bookPointer->author);

    printf("Enter price: ");
    scanf("%f", &bookPointer->price);

    printf("Enter number of pages: ");
    scanf("%d", &bookPointer->pages);

    printf("\nBook information\n");
    printf("Title: %s\n", bookPointer->title);
    printf("Author: %s\n", bookPointer->author);
    printf("Price: %.2f\n", bookPointer->price);
    printf("Pages: %d\n", bookPointer->pages);

    return 0;
}