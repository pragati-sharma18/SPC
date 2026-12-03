// Program to Print an Inverted Right-Angled Triangle Star Pattern Using Nested For Loops
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        for(int j = n; j >= i; j--) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
