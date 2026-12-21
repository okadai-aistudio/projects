#include <stdio.h>

int main (void) {
    int score;

    printf("Enter your score: ");

    if (scanf("%d", &score) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    if (score < 0 || score > 100) {
        printf("Invalid score\n");
        return 1;
    }

    if (score >= 60) {
        printf("Pass\n");
    } else {
        printf("Fail\n");
    }

    return 0;
}