#include <stdio.h>

struct Book {
    char title[100];
    char author[100];
    float price;
    int pages;
};

void readBook(struct Book *book) {
    printf("Enter book title: ");
    scanf(" %99[^\n]", book->title);

    printf("Enter author: ");
    scanf(" %99[^\n]", book->author);

    printf("Enter price: ");
    scanf("%f", &book->price);

    printf("Enter number of pages: ");
    scanf("%d", &book->pages);
}

void displayBook(struct Book book) {
    printf("\nBook information\n");
    printf("Title: %s\n", book.title);
    printf("Author: %s\n", book.author);
    printf("Price: %.2f\n", book.price);
    printf("Pages: %d\n", book.pages);
}

int main(void) {
    struct Book book;

    readBook(&book);
    displayBook(book);

    return 0;
}