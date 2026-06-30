#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <windows.h>
#include <conio.h>

void showClock(int format);

int main()
{
    char choice[20];

    while (1)
    {
        system("cls");

        printf("==============================\n");
        printf("      DIGITAL CLOCK\n");
        printf("==============================\n\n");

        printf("\n1. 24 Hour Format\n");
        printf("\n2. 12 Hour Format (Default)\n");
        printf("\nType 'exit' to close the program.\n\n");

        printf("Enter your choice (Write 1 or 2 or exit): ");
        scanf("%19s", choice);

        if (strcmp(choice, "1") == 0)
        {
            showClock(24);
        }
        else if (strcmp(choice, "2") == 0)
        {
            showClock(12);
        }
        else if (strcmp(choice, "exit") == 0 ||
                 strcmp(choice, "EXIT") == 0 ||
                 strcmp(choice, "Exit") == 0)
        {
            printf("\nThank You For Using Digital Clock.\n");
            printf("\nMade by \"Yaseen Memon\"\n");
            break;
        }
        else
        {
            printf("\nInvalid Choice!");
            Sleep(1500);
        }
    }

    return 0;
}

void showClock(int format)
{
    while (1)
    {
        time_t now;
        struct tm *current;

        char timeStr[50];
        char dateStr[100];

        now = time(NULL);
        current = localtime(&now);

        if (format == 24)
            strftime(timeStr, sizeof(timeStr), "%H:%M:%S", current);
        else
            strftime(timeStr, sizeof(timeStr), "%I:%M:%S %p", current);

        strftime(dateStr, sizeof(dateStr), "%A, %d %B %Y", current);

        system("cls");

        printf("==============================\n");
        printf("      DIGITAL CLOCK\n");
        printf("==============================\n\n");

        printf("Current Time : %s\n", timeStr);
        printf("Current Date : %s\n\n", dateStr);

        printf("Press 'e' to return to Main Menu.\n");

        for (int i = 0; i < 10; i++)
        {
            Sleep(100);

            if (kbhit())
            {
                char ch = getch();

                if (ch == 'e' || ch == 'E')
                {
                    return;
                }
            }
        }
    }
}