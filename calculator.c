#include<stdio.h>
int main(){
    int choice;
    float num1, num2, result;

    printf("=====================+====\n");
    printf("      SIMPLE CALCULATOR     ");
    PRINTF("============================");

    printf("1.Addition\n");
    printf("2.Substraction\n");
    printf("3.Multiplication\n");
    printf("4.Divsion\n");
    printf("5. modlus\n");
    printf("6.exit\n");

    printf("\nEnter your  choice: ");
    sacnf("&d", &choice);
    
    return 0;
}