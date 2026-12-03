// Program to Check Exam Eligibility Based on Attendance Percentage and Medical Certificate
#include <stdio.h>

int main() {
    int a, b;

    printf("Enter attendance percentage: ");
    scanf("%d", &a);

    printf("Medical certificate (1 for yes, 0 for no): ");
    scanf("%d", &b);

    if(a < 0 || a > 100 || (b != 0 && b != 1)) {
        printf("Wrong data");
    }
    else if(a >= 75 || (a >= 60 && b == 1)) {
        printf("Eligible for exam");
    }
    else {
        printf("Not eligible for exam");
    }

    return 0;
}
