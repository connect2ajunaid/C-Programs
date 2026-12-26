#include <stdio.h>

int main()
{
    int base, exponent, expo, power = 1;
    double power1 = 1.0;

    printf("Enter the base: ");
    scanf("%d", &base);
    printf("Enter the exponent: ");
    scanf("%d", &exponent);

    expo = exponent;\  
 
    if (exponent > 0)
    {
        while (exponent != 0)
        {
            power = power * base;
            exponent--;
        }
        printf("%d power of %d is %d\n", base, expo, power);
    }
    else
    {
        if (base == 0 && exponent < 0)
        {
            printf("Undefined (0 to a negative power)\n");
            return 0;
        }
        while (exponent != 0)
        {
            power1 = power1 * (1.0 / base);
            exponent++;
        }
        printf("%d power of %d is %.6f\n", base, expo, power1);
    }

    return 0;
}