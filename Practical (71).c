// Program to Calculate the Sum of Boundary Elements of a Matrix
#include <stdio.h>

int main()
{
    int a[10][10], n, m, i, j, sum = 0;

    printf("Enter rows and columns: ");
    scanf("%d%d", &n, &m);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < m; j++)
        {
            if(i == 0 || i == n-1 || j == 0 || j == m-1)
                sum += a[i][j];
        }
    }

    printf("Sum of boundary elements = %d", sum);

    return 0;
}
