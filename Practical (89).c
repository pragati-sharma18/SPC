// Program to Print Matrix Elements in Spiral Order Using Boundary Traversal
#include<stdio.h>

int main()
{
    int n, m, i;
    int top, bottom, left, right;

    printf("Enter rows and columns: ");
    scanf("%d %d", &n, &m);

    int a[n][m];

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    top = 0;
    bottom = n - 1;
    left = 0;
    right = m - 1;

    printf("Spiral order: ");

    while(top <= bottom && left <= right)
    {
        for(i = left; i <= right; i++)
            printf("%d ", a[top][i]);
        top++;

        for(i = top; i <= bottom; i++)
            printf("%d ", a[i][right]);
        right--;

        if(top <= bottom)
        {
            for(i = right; i >= left; i--)
                printf("%d ", a[bottom][i]);
            bottom--;
        }

        if(left <= right)
        {
            for(i = bottom; i >= top; i--)
                printf("%d ", a[i][left]);
            left++;
        }
    }

    return 0;
}
