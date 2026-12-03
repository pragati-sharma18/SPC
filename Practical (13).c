//Bank Account Transaction Management System with Account Locking

#include <stdio.h>

int main() {
    int balance, n;
    int totalwithdrawn = 0;
    int successful = 0;
    int failed = 0;
    int ignored = 0;
    int locked = 0;
    int consecutivefailed = 0;

    scanf("%d", &balance);
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {
        char type;
        int amount;

        scanf(" %c %d", &type, &amount);

        if(locked) {
            ignored++;
        }
        else if(type == 'D') {
            if(amount > 0) {
                balance += amount;
                successful++;
                consecutivefailed = 0;
            }
            else {
                failed++;
                consecutivefailed++;
            }
        }
        else if(type == 'W') {
            if(amount > 0 &&
               amount % 100 == 0 &&
               amount <= 5000 &&
               totalwithdrawn + amount < 10000 &&
               balance - amount >= 1000) {

                balance -= amount;
                totalwithdrawn += amount;
                successful++;
                consecutivefailed = 0;
            }
            else {
                failed++;
                consecutivefailed++;

                if(consecutivefailed == 3) {
                    locked = 1;
                }
            }
        }
        else {
            failed++;
            consecutivefailed++;

            if(consecutivefailed == 3) {
                locked = 1;
            }
        }
    }

    printf("Final Balance: %d\n", balance);
    printf("Total Withdrawn: %d\n", totalwithdrawn);
    printf("Successful: %d\n", successful);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);

    if(locked)
        printf("Account:LOCKED");
    else
        printf("Account:UNLOCKED");

    return 0;
}
