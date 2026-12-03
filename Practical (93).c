// Program to Print a Diamond Star Pattern Using Nested For Loops
#include <stdio.h>

int main()
{
    int n, i, j, space;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    // Upper inverted pyramid
    for(i = n; i >= 1; i--)
    {
        for(space = 0; space < n - i; space++)
        {
            printf(" ");
        }

        for(j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    // Lower pyramid
    for(i = 2; i <= n; i++)
    {
        for(space = 0; space < n - i; space++)
        {
            printf(" ");
        }

        for(j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
