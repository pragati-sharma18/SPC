// Program to Convert a Decimal Number into Binary Using Recursion
#include <stdio.h>

void binary(int n)
{
    if(n > 1)
        binary(n / 2);

    printf("%d", n % 2);
}

int main()
{
    int n;

    scanf("%d", &n);

    if(n < 0)
        printf("Invalid Input");
    else
    {
        printf("Binary = ");
        binary(n);
    }

    return 0;
}
