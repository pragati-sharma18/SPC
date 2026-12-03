//Program to Check Whether a Number is Positive, Negative, or Zero.

#include <stdio.h>

int main() {
    int num;

    printf("Enter the number: ");
    scanf("%d", &num);

    if (num > 0) {
        printf("Positive number");
    }
    else if (num < 0) {
        printf("Negative number");
    }
    else {
        printf("Number is zero");
    }

    return 0;
}
