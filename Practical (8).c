// Program to Find the Largest of Two Numbers Using If-Else Ladder
#include <stdio.h>

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if(a > b) {
        printf("a is largest");
    }
    else if(b > a) {
        printf("b is largest");
    }
    else {
        printf("Both numbers are equal");
    }

    return 0;
}
