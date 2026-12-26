
#include <stdio.h>

int isPrime(int n)
{
    int i;

    if (n <= 1)
    {
        return 0;
    }

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int n, i;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (isPrime(n))
    {
        printf("%d is a Prime Number.\n", n);
    }
    else
    {
        printf("%d is not a Prime Number.\n", n);
    }

    printf("\nPrime numbers less than 100 are:\n");

    for (i = 2; i < 100; i++)
    {
        if (isPrime(i))
        {
            printf("%d ", i);
        }
    }

    return 0;
}
