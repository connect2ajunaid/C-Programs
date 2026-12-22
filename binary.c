#include <stdio.h>
int main()
{
    int binary, decimal = 0, base = 1, rem, num;
    printf("Enter the Binary number: ");
    scanf("%d", &binary);
    while (binary != 0)
    {
        rem = binary % 10;
        decimal = decimal + rem * base;
        binary = binary / 10;
        base = base * 2;
    }
    printf("Decimal equivalent of binary number %d is: %d\n", num, decimal);
    return 0;
}