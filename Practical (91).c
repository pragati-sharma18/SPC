// Program to Check Whether a Given Date Is Valid or Invalid
#include <stdio.h>

int main()
{
    int day, month, year, maxDays;

    printf("Enter day, month and year: ");
    scanf("%d%d%d", &day, &month, &year);

    if(year <= 0 || month < 1 || month > 12)
    {
        printf("Invalid Date");
        return 0;
    }

    switch(month)
    {
        case 4:
        case 6:
        case 9:
        case 11:
            maxDays = 30;
            break;

        case 2:
            if(year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
                maxDays = 29;
            else
                maxDays = 28;
            break;

        default:
            maxDays = 31;
    }

    if(day >= 1 && day <= maxDays)
        printf("Valid Date");
    else
        printf("Invalid Date");

    return 0;
}
