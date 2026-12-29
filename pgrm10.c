#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char characters[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789@#$!";
    int length = 12;

    srand(time(0));

    printf("Your Random Password: ");

    for (int i = 0; i < length; i++) {
        int random = rand() % (sizeof(characters) - 1);
        printf("%c", characters[random]);
    }

    printf("\n");

    return 0;
}