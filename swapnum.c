#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter the value  for A: ");
    scanf("%d", &a);
    printf("Enter the value of B: ");
    scanf("%d", &b);
    int temp = a;
    a = b;
    b = temp;
    printf("The value of A is :%d\n", a);
    printf("The value of B is :%d\n", b);
    return 0;
}