
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int main() {
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD pos;
    int i, j, x, y;
    int colors[] = {10, 11, 12, 13, 14, 15};

    srand(time(0));

    for (i = 0; i < 15; i++) {

        system("cls");

        x = 15 + rand() % 50;
        y = 5 + rand() % 12;

        // Draw fireworks
        for (j = 0; j < 8; j++) {

            SetConsoleTextAttribute(h, colors[rand() % 6]);

            pos.X = x;
            pos.Y = y - j;
            SetConsoleCursorPosition(h, pos);
            printf("*");

            pos.X = x;
            pos.Y = y + j;
            SetConsoleCursorPosition(h, pos);
            printf("*");

            pos.X = x - j;
            pos.Y = y;
            SetConsoleCursorPosition(h, pos);
            printf("*");

            pos.X = x + j;
            pos.Y = y;
            SetConsoleCursorPosition(h, pos);
            printf("*");

            Sleep(100);
        }

        Sleep(300);
    }

    system("cls");

    SetConsoleTextAttribute(h, 14);

    printf("\n\n");
    printf("************************************\n");
    printf("*                                  *\n");
    printf("*       HAPPY NEW YEAR 2027!       *\n");
    printf("*                                  *\n");
    printf("*       WISHING YOU SUCCESS!       *\n");
    printf("*                                  *\n");
    printf("************************************\n");

    SetConsoleTextAttribute(h, 7);

    return 0;
}
