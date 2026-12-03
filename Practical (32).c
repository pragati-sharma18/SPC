// Program to Calculate the Sum of Even and Odd Digits of a Number
#include <stdio.h>

int main()
{
    int n, digit;
    int evenSum = 0, oddSum = 0;

    scanf("%d", &n);

    while(n > 0)
    {
        digit = n % 10;

        if(digit % 2 == 0)
            evenSum += digit;
        else
            oddSum += digit;

        n = n / 10;
    }

    printf("Sum of even digits = %d\n", evenSum);
    printf("Sum of odd digits = %d", oddSum);

    return 0;
}
