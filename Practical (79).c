// Program to Check Whether a Number Is Automorphic or Not
#include <stdio.h>

int main()
{
    int n, square, temp, divisor = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    square = n * n;
    temp = n;

    while(temp > 0)
    {
        divisor = divisor * 10;
        temp = temp / 10;
    }

    if(square % divisor == n)
        printf("Automorphic Number");
    else
        printf("Not an Automorphic Number");

    return 0;
}
