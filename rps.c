#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int user, computer;

    srand(time(0));

    printf("===== ROCK PAPER SCISSORS =====\n");

    printf("\n1. Rock");
    printf("\n2. Paper");
    printf("\n3. Scissors");
    printf("=======produced by Juniad========\n

    printf("\n\nEnter your choice: ");
    scanf("%d", &user);

    computer = rand() % 3 + 1;

    printf("\nComputer chose: %d\n", computer);

    if (user < 1 || user > 3) {
        printf("Invalid choice!");
    }
    else if (user == computer) {
        printf("It's a Draw!");
    }
    else if ((user == 1 && computer == 3) ||
             (user == 2 && computer == 1) ||
             (user == 3 && computer == 2)) {
        printf("You Win!");
    }
    else {
        printf("Computer Wins!");
    }

    return 0;
}