// Program to Find the Missing Number in an Array from 1 to N
#include <stdio.h>

int main()
{
    int a[100], n, i;
    int sum = 0, total;

    scanf("%d", &n);

    for(i = 0; i < n - 1; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    total = n * (n + 1) / 2;

    printf("Missing number = %d", total - sum);

    return 0;
}
