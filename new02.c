#include <stdio.h>
#include <unistd.h>

int main() {

    printf("===== NEW YEAR COUNTDOWN =====\n\n");

    for (int i = 10; i >= 1; i--) {

        printf("%d\n", i);
        sleep(1);

    }

    printf("\n");
    printf("*****************************\n");
    printf("     HAPPY NEW YEAR 2027!\n");
    printf("*****************************\n");

    printf("\nWelcome to a new beginning!\n");
    printf("Keep Learning. Keep Growing.\n");

    return 0;
}