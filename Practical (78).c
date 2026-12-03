// Program to Count the Frequency of Each Digit in a Number
#include <stdio.h>

int main()
{
    long long n;
    int freq[10] = {0}, digit, i;

    printf("Enter a number: ");
    scanf("%lld", &n);

    if(n < 0)
        n = -n;

    if(n == 0)
        freq[0] = 1;

    while(n > 0)
    {
        digit = n % 10;
        freq[digit]++;
        n = n / 10;
    }

    printf("Digit frequencies:\n");

    for(i = 0; i < 10; i++)
    {
        if(freq[i] > 0)
            printf("%d occurs %d times\n", i, freq[i]);
    }

    return 0;
}
