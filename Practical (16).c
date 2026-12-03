// Program to Check Whether a Number is Even or Odd Using a Function
#include <stdio.h>

int isEven(int n);

int main(void) {
    int n;

    printf("Input: ");
    scanf("%d", &n);

    if(isEven(n) == 1) {
        printf("Even");
    }
    else {
        printf("Odd");
    }

    return 0;
}

int isEven(int n) {
    if(n % 2 == 0) {
        return 1;
    }
    else {
        return 0;
    }
}
