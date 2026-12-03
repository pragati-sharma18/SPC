// Menu-Driven Number Analyzer Using Switch Case
#include <stdio.h>

int main() {
    int choice, number;

    printf("Enter your choice and number respectively: ");
    scanf("%d %d", &choice, &number);

    switch(choice) {

        case 1:
            if(number > 0) {
                printf("It's positive");
            }
            else if(number < 0) {
                printf("It's negative");
            }
            else {
                printf("It's zero");
            }
            break;

        case 2:
            if(number % 2 == 0) {
                printf("It's even");
            }
            else {
                printf("It's odd");
            }
            break;

        case 3:
            if(number % 3 == 0 && number % 5 == 0) {
                printf("It's divisible by both 3 and 5");
            }
            else {
                printf("It's not divisible by both 3 and 5");
            }
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
