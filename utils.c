#include "library.h"

int readInt(char message[])
{
    int value;
    int ch;

    printf("%s", message);
    while (scanf("%d", &value) != 1) {
        printf("Invalid input. Enter a number: ");
        while ((ch = getchar()) != '\n' && ch != EOF) { }
    }
    while ((ch = getchar()) != '\n' && ch != EOF) { }
    return value;
}

void readString(char message[], char value[], int size)
{
    printf("%s", message);
    if (fgets(value, size, stdin) != NULL)
        value[strcspn(value, "\n")] = '\0';
}

time_t todayDate(void)
{
    time_t now = time(NULL);
    struct tm *t = localtime(&now);

    t->tm_hour = 0;
    t->tm_min = 0;
    t->tm_sec = 0;
    return mktime(t);
}

void showDate(time_t date)
{
    struct tm *t;

    if (date == 0) {
        printf("Not returned");
        return;
    }

    t = localtime(&date);
    printf("%02d-%02d-%04d",
           t->tm_mday, t->tm_mon + 1, t->tm_year + 1900);
}
