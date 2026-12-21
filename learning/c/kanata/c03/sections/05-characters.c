#include <stdio.h>

int main (void) {
    char letter = 'A';
    char digit = '7';

    printf("Character: %c\n", letter);
    printf("Character code: %d\n", letter);

    letter = letter + 1;

    printf("Next character: %c\n", letter);

    printf("Digit character: %c\n", digit);
    printf("Digit code: %d\n", digit);

    int numder = digit - '0';

    printf("Converted number: %d\n", numder);

    return 0;

}