// Program to Implement a Menu-Driven Calculator Using Functions and Switch Case
#include <stdio.h>

int add(int x, int y) {
    return x + y;
}

int sub(int x, int y) {
    return x - y;
}

int mul(int x, int y) {
    return x * y;
}

int divide(int x, int y) {
    return x / y;
}

int main() {
    int choice, a, b;

    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Enter the choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
        case 2:
        case 3:
        case 4:
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);

            if(choice == 1)
                printf("Sum = %d\n", add(a,b));
            else if(choice == 2)
                printf("Subtraction = %d\n", sub(a,b));
            else if(choice == 3)
                printf("Multiplication = %d\n", mul(a,b));
            else if(b == 0)
                printf("Division by zero is not allowed");
            else
                printf("Division = %d\n", divide(a,b));
            break;

        default:
            printf("Invalid choice\n");
    }

    return 0;
}
