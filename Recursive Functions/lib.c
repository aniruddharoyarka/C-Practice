#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 100
#define MAX_LENGTH 100

// Arrays to store book details
char titles[MAX_BOOKS][MAX_LENGTH];
char authors[MAX_BOOKS][MAX_LENGTH];
char isbns[MAX_BOOKS][MAX_LENGTH];
int bookCount = 0;

// Function to add a book
void addBook() {
    if (bookCount < MAX_BOOKS) {
        printf("\nEnter book title: ");
        getchar(); // Consume newline character
        fgets(titles[bookCount], MAX_LENGTH, stdin);
        strtok(titles[bookCount], "\n"); // Remove newline

        printf("Enter author: ");
        fgets(authors[bookCount], MAX_LENGTH, stdin);
        strtok(authors[bookCount], "\n");

        printf("Enter ISBN: ");
        fgets(isbns[bookCount], MAX_LENGTH, stdin);
        strtok(isbns[bookCount], "\n");

        bookCount++;
        printf("\nBook added successfully!\n");
    } else {
        printf("\nLibrary is full! Cannot add more books.\n");
    }
}

// Function to search for a book
void searchBook() {
    char query[MAX_LENGTH];
    int found = 0;

    printf("\nEnter book title or author to search: ");
    getchar(); // Consume newline
    fgets(query, MAX_LENGTH, stdin);
    strtok(query, "\n");

    for (int i = 0; i < bookCount; i++) {
        if (strcasecmp(titles[i], query) == 0 || strcasecmp(authors[i], query) == 0) {
            printf("\nBook Found:\nTitle: %s\nAuthor: %s\nISBN: %s\n",
                   titles[i], authors[i], isbns[i]);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("\nBook not found!\n");
    }
}

// Function to display all books
void viewAllBooks() {
    if (bookCount == 0) {
        printf("\nNo books available in the library.\n");
    } else {
        printf("\nLibrary Catalog:\n");
        for (int i = 0; i < bookCount; i++) {
            printf("Title: %s\nAuthor: %s\nISBN: %s\n",
                   titles[i], authors[i], isbns[i]);
        }
    }
}

int main() {
    int choice;

    do {
        printf("\nLibrary Management System\n");
        printf("==========================\n");
        printf("1. Add Book\n");
        printf("2. Search Book\n");
        printf("3. View All Books\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                searchBook();
                break;
            case 3:
                viewAllBooks();
                break;
            case 4:
                printf("\nExiting the system...\nThank you for using the Library Management System!\n");
                break;
            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    } while (choice != 4);

    return 0;
}

