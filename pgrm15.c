#include <stdio.h>

struct Expense {
    char category[50];
    float amount;
};

int main() {

    struct Expense expenses[100];
    int count = 0;
    int choice;
    float total = 0;

    do {
        printf("\n===== EXPENSE TRACKER =====\n");
        printf("1. Add Expense\n");
        printf("2. Display Expenses\n");
        printf("3. Total Expenses\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                if (count >= 100) {
                    printf("Expense limit reached!\n");
                    break;
                }

                printf("Enter Category: ");
                scanf(" %49[^\n]", expenses[count].category);

                printf("Enter Amount: ");
                scanf("%f", &expenses[count].amount);

                if (expenses[count].amount <= 0) {
                    printf("Invalid amount!\n");
                    break;
                }

                total += expenses[count].amount;
                count++;

                printf("Expense Added Successfully!\n");
                break;

            case 2:
                if (count == 0) {
                    printf("No Expenses Found!\n");
                } else {
                    printf("\n===== EXPENSE LIST =====\n");

                    for (int i = 0; i < count; i++) {
                        printf("%d. %s - Rs. %.2f\n",
                               i + 1,
                               expenses[i].category,
                               expenses[i].amount);
                    }
                }
                break;

            case 3:
                printf("Total Expenses: Rs. %.2f\n", total);
                break;

            case 4:
                printf("Thank you for using Expense Tracker!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while (choice != 4);

    return 0;
}