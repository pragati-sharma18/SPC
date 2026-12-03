// Program to Find the Second Largest Element in an Array
#include <stdio.h>
#include <limits.h>

int main()
{
    int a[100], n, i;
    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if(a[i] > largest)
        {
            secondLargest = largest;
            largest = a[i];
        }
        else if(a[i] > secondLargest && a[i] != largest)
        {
            secondLargest = a[i];
        }
    }

    if(secondLargest == INT_MIN)
        printf("Second largest element does not exist");
    else
        printf("Second largest = %d", secondLargest);

    return 0;
}
