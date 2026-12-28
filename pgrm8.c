
#include <stdio.h>

int main()
{
    int a[100], n, i, j, choice;
    int sum, max, min, count, found, temp;
    float avg;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    do
    {
        printf("\n----- ARRAY MENU -----\n");
        printf("1. Print even elements\n");
        printf("2. Print odd elements\n");
        printf("3. Sum and Average\n");
        printf("4. Maximum and Minimum\n");
        printf("5. Remove duplicates\n");
        printf("6. Print array in reverse order\n");
        printf("7. Re-enter array\n");
        printf("8. Quit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Even elements: ");
                for (i = 0; i < n; i++)
                {
                    if (a[i] % 2 == 0)
                        printf("%d ", a[i]);
                }
                break;

            case 2:
                printf("Odd elements: ");
                for (i = 0; i < n; i++)
                {
                    if (a[i] % 2 != 0)
                        printf("%d ", a[i]);
                }
                break;

            case 3:
                sum = 0;

                for (i = 0; i < n; i++)
                {
                    sum = sum + a[i];
                }

                avg = (float)sum / n;

                printf("Sum = %d\n", sum);
                printf("Average = %.2f", avg);
                break;

            case 4:
                max = min = a[0];

                for (i = 1; i < n; i++)
                {
                    if (a[i] > max)
                        max = a[i];

                    if (a[i] < min)
                        min = a[i];
                }

                printf("Maximum = %d\n", max);
                printf("Minimum = %d", min);
                break;

            case 5:
                count = n;

                for (i = 0; i < count; i++)
                {
                    for (j = i + 1; j < count; j++)
                    {
                        if (a[i] == a[j])
                        {
                            for (int k = j; k < count - 1; k++)
                            {
                                a[k] = a[k + 1];
                            }

                            count--;
                            j--;
                        }
                    }
                }

                n = count;

                printf("Array after removing duplicates:\n");

                for (i = 0; i < n; i++)
                {
                    printf("%d ", a[i]);
                }
                break;

            case 6:
                printf("Array in reverse order: ");

                for (i = n - 1; i >= 0; i--)
                {
                    printf("%d ", a[i]);
                }
                break;

            case 7:
                printf("Enter new array size: ");
                scanf("%d", &n);

                printf("Enter new array elements:\n");

                for (i = 0; i < n; i++)
                {
                    scanf("%d", &a[i]);
                }
                break;

            case 8:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice!");
        }

    } while (choice != 8);

    return 0;
}
