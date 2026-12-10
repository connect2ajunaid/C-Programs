#include <stdio.h>

int main() {
    float mark = 0.0f;
    float str[5];

    for (int i = 0; i < 5; i++) {
        printf("Enter the  subjects number: ");
        scanf("%f", &str[i]);
        mark = mark + str[i];
    }

    printf("Total Marks = %.2f\n", mark);
    return 0;
}