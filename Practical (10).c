// Program to Demonstrate Mathematical Functions Such as Square Root, Ceiling, Floor, and Power in C
#include <stdio.h>
#include <math.h>

int main() {
    double n;
    scanf("%lf", &n);

    if(n < 0) {
        printf("Square root is not defined for negative numbers\n");
    }
    else {
        printf("Square root of the number %.0lf is %.3lf\n", n, sqrt(n));
    }

    printf("Ceiling value of the number is %.0lf\n", ceil(4.5*n));
    printf("Floor value of the number is %.0lf\n", floor(4.8*n));
    printf("The power of a number is %.2lf\n", pow(2,3));

    return 0;
}
