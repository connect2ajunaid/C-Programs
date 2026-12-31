#include <stdio.h>
void display()
{
    char name[50];
    int roll;

    printf("Enter name: ");
    scanf("%49s", name);

    printf("Enter roll num: ");
    scanf("%d", &roll);
}

int main()
{
    display();
    printf("UR information");
    return 0;
}
