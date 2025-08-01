#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 30

typedef struct book {
    int id;
    char author[MAX];
    char BookName[MAX];
    struct book *link;
} book;

book *head = NULL;

/* Read a line safely into buf (max len-1), strip newline */
static int readLine(char *buf, size_t len) {
    if (fgets(buf, (int)len, stdin) == NULL)
        return 0;
    buf[strcspn(buf, "\n")] = '\0';
    return 1;
}

void addBook() {
    book *newBook = malloc(sizeof *newBook);
    if (!newBook) {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter Book Name: ");
    if (!readLine(newBook->BookName, MAX)) {
        free(newBook);
        return;
    }

    printf("Enter Author Name: ");
    if (!readLine(newBook->author, MAX)) {
        free(newBook);
        return;
    }

    printf("Set an ID: ");
    char buf[16];
    if (!readLine(buf, sizeof buf) || sscanf(buf, "%d", &newBook->id) != 1) {
        printf("Invalid ID. Aborting.\n");
        free(newBook);
        return;
    }

    newBook->link = head;
    head = newBook;
}

void deleteBook() {
    if (!head) {
        printf("There is no book to delete\n");
        return;
    }

    printf("Enter Book id to search and delete the book: ");
    char buf[16];
    int ID;
    if (!readLine(buf, sizeof buf) || sscanf(buf, "%d", &ID) != 1) {
        printf("Invalid input\n");
        return;
    }

    book *ptr = head, *prev = NULL;
    while (ptr) {
        if (ptr->id == ID) {
            if (prev)
                prev->link = ptr->link;
            else
                head = ptr->link;

            printf("Deleted Book:\n"
                   "  Book Name : %-30s\n"
                   "  Author    : %-30s\n"
                   "  ID        : %d\n",
                   ptr->BookName, ptr->author, ptr->id);
            free(ptr);
            return;
        }
        prev = ptr;
        ptr = ptr->link;
    }

    printf("Book not found...\n");
}

void displayBooks() {
    if (!head) {
        printf("There are no Books to display...\n");
        return;
    }
    printf("%-30s %-30s %s\n", "Book Name", "Author", "Id");
    printf("----------------------------------------------------------------\n");
    for (book *ptr = head; ptr; ptr = ptr->link) {
        printf("%-30s %-30s %d\n",
               ptr->BookName, ptr->author, ptr->id);
    }
}

int main() {
    char input[16];
    int choice;

    while (1) {
        printf("\nMenu:\n"
               "1. Add New Book\n"
               "2. Delete Book\n"
               "3. Display All Books\n"
               "4. Exit\n"
               "Enter your choice: ");
        if (!readLine(input, sizeof input) ||
            sscanf(input, "%d", &choice) != 1 ||
            choice < 1 || choice > 4) {
            printf("Please enter a number between 1 and 4.\n");
            continue;
        }

        switch (choice) {
            case 1: addBook();    break;
            case 2: deleteBook(); break;
            case 3: displayBooks(); break;
            case 4:
                // Free all nodes 
                while (head) {
                    book *tmp = head->link;
                    free(head);
                    head = tmp;
                }
                return 0;
        }
    }
    return 0;
}
