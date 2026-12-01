#include <stdio.h>

int main() {
    int n, a, b, c;
    int reverse;

    printf("Enter a three digit number: ");
    scanf("%d", &n);

    if(n < 100 || n > 999) {
        printf("Invalid input");
        return 0;
    }

    a = n / 100;
    b = (n / 10) % 10;
    c = n % 10;

    reverse = c * 100 + b * 10 + a;

    printf("The original number is %d\n", n);
    printf("The sum of digits is %d\n", a + b + c);
    printf("The product of digits is %d\n", a * b * c);
    printf("The reverse of the number is %d\n", reverse);
    printf("The difference of original and reverse number is %d\n", n - reverse);

    return 0;
}
