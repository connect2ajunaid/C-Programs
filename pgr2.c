#include <stdio.h>

int x = 5, y = 5, a;

int product()
{
    a = x * y;
    printf("Product: %d\n", a);
    return 0;
}

int add()
{
    a = x + y;
    printf("Sum: %d\n", a);
    return 0;
}
int sub()
{
    a = x - y;
    printf("sub: %d\n", a);
    return 0;
}
int main()
{
    product();
    add();
    sub();

    return 0;
}