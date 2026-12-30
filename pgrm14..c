#include <stdio.h>
#include <string.h>

struct Contact {
    char name[50];
    char phone[15];
    char email[50];
};

int main() {

    struct Contact contacts[100];
    int count = 0;
    int choice, found;
    char searchName[50];

    do {
        printf("\n===== CONTACT MANAGEMENT =====\n");
        printf("1. Add Contact\n");
        printf("2. Display Contacts\n");
        printf("3. Search Contact\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                if (count >= 100) {
                    printf("Contact list is full!\n");
                    break;
                }

                printf("Enter Name: ");
                scanf(" %49[^\n]", contacts[count].name);

                printf("Enter Phone: ");
                scanf("%14s", contacts[count].phone);

                printf("Enter Email: ");
                scanf("%49s", contacts[count].email);

                count++;

                printf("Contact Added Successfully!\n");
                break;

            case 2:
                if (count == 0) {
                    printf("No Contacts Found!\n");
                } else {
                    for (int i = 0; i < count; i++) {
                        printf("\nName: %s\n", contacts[i].name);
                        printf("Phone: %s\n", contacts[i].phone);
                        printf("Email: %s\n", contacts[i].email);
                    }
                }
                break;

            case 3:
                printf("Enter Name to Search: ");
                scanf(" %49[^\n]", searchName);

                found = 0;

                for (int i = 0; i < count; i++) {
                    if (strcmp(contacts[i].name, searchName) == 0) {
                        printf("\nContact Found!\n");
                        printf("Name: %s\n", contacts[i].name);
                        printf("Phone: %s\n", contacts[i].phone);
                        printf("Email: %s\n", contacts[i].email);

                        found = 1;
                        break;
                    }
                }

                if (found == 0) {
                    printf("Contact Not Found!\n");
                }
                break;

            case 4:
                printf("Exiting Contact Management!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while (choice != 4);

    return 0;
}