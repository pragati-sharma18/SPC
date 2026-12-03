// Program to Calculate the Sum of Principal and Secondary Diagonals of a Matrix
#include <stdio.h>

int main()
{
    int a[10][10], n, i, j;
    int principalSum = 0, secondarySum = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    }

    for(i = 0; i < n; i++)
    {
        principalSum += a[i][i];
        secondarySum += a[i][n - 1 - i];
    }

    printf("Principal Diagonal Sum = %d\n", principalSum);
    printf("Secondary Diagonal Sum = %d", secondarySum);

    return 0;
}
