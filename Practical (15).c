// Program to Find the Number of Days in a Given Month Using Switch Case and Leap Year
#include <stdio.h>

int main() {
    int month, year;

    printf("Enter month number and a positive year: ");
    scanf("%d %d", &month, &year);

    if(month < 1 || month > 12 || year <= 0) {
        printf("Invalid input");
        return 0;
    }

    switch(month) {

        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            printf("31 days");
            break;

        case 4:
        case 6:
        case 9:
        case 11:
            printf("30 days");
            break;

        case 2:
            if(year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
                printf("29 days");
            }
            else {
                printf("28 days");
            }
            break;
    }

    return 0;
}
