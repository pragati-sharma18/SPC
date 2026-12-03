// Program to Print Pascal's Triangle Using Nested Loops
#include <stdio.h>

int main()
{
    int n, i, j, space, num;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        for(space = 0; space < n-i; space++)
            printf(" ");

        num = 1;

        for(j = 0; j <= i; j++)
        {
            printf("%d ", num);
            num = num * (i-j) / (j+1);
        }

        printf("\n");
    }

    return 0;
}
