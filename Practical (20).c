// Program to Determine Contestant Qualification Status Based on Problems Solved, Completion Time and Penalties
#include <stdio.h>

int main() {
    int problem_solved, completion_time, penalties;

    printf("Enter problems solved, completion time and penalties:\n");
    scanf("%d %d %d", &problem_solved, &completion_time, &penalties);

    if(problem_solved >= 5 && completion_time <= 90 && penalties == 0) {
        printf("Direct Finalist");
    }
    else if((problem_solved >= 5 && completion_time > 90) ||
            (problem_solved >= 5 && penalties >= 1) ||
            (problem_solved == 4 && completion_time <= 120 && penalties <= 2)) {
        printf("Qualified");
    }
    else {
        printf("Disqualified");
    }

    return 0;
}
