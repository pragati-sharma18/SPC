// Program to Search an Element in a Sorted Array Using Binary Search
#include <stdio.h>

int main()
{
    int a[100], n, key;
    int low, high, mid, i, found = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &key);

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            found = 1;
            break;
        }
        else if(a[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(found)
        printf("Element found at index %d", mid);
    else
        printf("Element not found");

    return 0;
}
