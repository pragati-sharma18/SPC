// Program to Check Scholarship Eligibility Based on Marks and Annual Family Income
#include <stdio.h>

int main() {
    int a, b;

    printf("Enter marks: ");
    scanf("%d", &a);

    printf("Enter annual family income: ");
    scanf("%d", &b);

    if(a >= 85 && b <= 300000) {
        printf("Awarded");
    }
    else {
        printf("Not awarded");
    }

    return 0;
}
