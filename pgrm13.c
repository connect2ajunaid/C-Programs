#include <stdio.h>

struct Book {
    int id;
    char name[50];
    char author[50];
};

int main() {

    struct Book books[100];
    int count = 0;
    int choice, searchID, found;

    do {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                if (count >= 100) {
                    printf("Library is full!\n");
                    break;
                }

                printf("Enter Book ID: ");
                scanf("%d", &books[count].id);

                printf("Enter Book Name: ");
                scanf(" %49[^\n]", books[count].name);

                printf("Enter Author Name: ");
                scanf(" %49[^\n]", books[count].author);

                count++;

                printf("Book Added Successfully!\n");
                break;

            case 2:
                if (count == 0) {
                    printf("No books available!\n");
                } else {
                    printf("\n===== BOOK LIST =====\n");

                    for (int i = 0; i < count; i++) {
                        printf("\nBook ID: %d\n", books[i].id);
                        printf("Book Name: %s\n", books[i].name);
                        printf("Author: %s\n", books[i].author);
                    }
                }
                break;

            case 3:
                printf("Enter Book ID to Search: ");
                scanf("%d", &searchID);

                found = 0;

                for (int i = 0; i < count; i++) {
                    if (books[i].id == searchID) {
                        printf("\nBook Found!\n");
                        printf("Name: %s\n", books[i].name);
                        printf("Author: %s\n", books[i].author);
                        found = 1;
                        break;
                    }
                }

                if (found == 0) {
                    printf("Book Not Found!\n");
                }
                break;

            case 4:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while (choice != 4);

    return 0;
}