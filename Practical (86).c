// Program to Check Whether a Number Is a Neon Number or Not
#include <stdio.h>

int main()
{
    int n, square, sum = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &n);

    square = n * n;

    while(square > 0)
    {
        digit = square % 10;
        sum += digit;
        square /= 10;
    }

    if(sum == n)
        printf("Neon Number");
    else
        printf("Not a Neon Number");

    return 0;
}
