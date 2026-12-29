#include <stdio.h>

int main() {

    int marks[5];
    int total = 0;
    float percentage;

    printf("===== STUDENT GRADE SYSTEM =====\n");

    for (int i = 0; i < 5; i++) {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%d", &marks[i]);

        total += marks[i];
    }

    percentage = total / 5.0;

    printf("\n===== RESULT =====\n");

    printf("Total Marks: %d / 500\n", total);
    printf("Percentage: %.2f%%\n", percentage);

    if (percentage >= 90) {
        printf("Grade: A+");
    }
    else if (percentage >= 80) {
        printf("Grade: A");
    }
    else if (percentage >= 70) {
        printf("Grade: B");
    }
    else if (percentage >= 60) {
        printf("Grade: C");
    }
    else if (percentage >= 40) {
        printf("Grade: D");
    }
    else {
        printf("Grade: Fail");
    }

    return 0;
}