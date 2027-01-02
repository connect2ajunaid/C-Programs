#include <stdio.h>

int area(int length, int breadth)
{
    int result = length * breadth;
    return result;
}

int main()
{
    int i = 10, b = 5;
    int a = area(i, b);
    printf("%d\n", a);
    return 0;
}