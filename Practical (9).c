// Program to Check Whether a Number is Prime or Not Using For Loop
#include <stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    int flag = 0;

    if(n <= 1) {
        printf("Number is not prime");
    }
    else {
        for(int i = 2; i <= n-1; i++) {
            if(n % i == 0) {
                flag = 1;
                break;
            }
        }

        if(flag == 0) {
            printf("Number is prime");
        }
        else {
            printf("Number is not prime");
        }
    }

    return 0;
}
