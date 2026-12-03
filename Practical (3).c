// Program to Check Whether a Given Year is a Leap Year or Not
#include <stdio.h>
int main() {
    int year;
    printf("Enter year:");
    scanf("%d",&year);
    if(year%4==0 && year%100!=0 || year%400==0){
        printf("Leap year");
    }
    else{
        printf("Not a leap year");
    }
    return 0;
}
