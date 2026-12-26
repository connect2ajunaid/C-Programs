
#include <stdio.h>

int main()
{
    int n, digit;
    int sum = 0, product = 1;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n < 0)
        n = -n;

    if (n == 0)
    {
        product = 0;
    }

    while (n > 0)
    {
        digit = n % 10;
        sum = sum + digit;
        product = product * digit;
        n = n / 10;
    }

    printf("Sum of digits = %d\n", sum);
    printf("Product of digits = %d", product);

    return 0;
}
