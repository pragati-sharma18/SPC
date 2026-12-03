// Program to Calculate Student Grade Based on Marks Using If-Else Ladder
#include <stdio.h>

int main() {
    int marks;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if(marks < 0 || marks > 100) {
        printf("Invalid marks");
    }
    else if(marks > 90) {
        printf("Your grade is A+");
    }
    else if(marks > 79) {
        printf("Your grade is A");
    }
    else if(marks > 69) {
        printf("Your grade is B+");
    }
    else if(marks > 59) {
        printf("Your grade is B");
    }
    else if(marks > 49) {
        printf("Your grade is C");
    }
    else if(marks > 39) {
        printf("Your grade is D");
    }
    else {
        printf("Your grade is F, you failed");
    }

    return 0;
}
