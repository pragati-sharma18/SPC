// Program to Check Whether a Number is Palindrome or Not Using While Loop
#include <stdio.h>

int main() {
    long long int n;
    long long int reverse = 0;

    printf("Enter the number: ");
    scanf("%lld", &n);

    long long int original = n;

    if(n < 0) {
        printf("Not a palindrome");
        return 0;
    }

    while(n > 0) {
        int digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    if(reverse == original) {
        printf("Palindrome");
    }
    else {
        printf("Not a palindrome");
    }

    return 0;
}
