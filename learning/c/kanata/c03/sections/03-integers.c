#include <stdio.h>
#include <limits.h>

int main (void) {
    printf("Bits per byte: %d\n", CHAR_BIT);
    printf("int min: %d\n", INT_MIN);
    printf("int max: %d\n", INT_MAX);
    printf("unsigned int max: %u/n", UINT_MAX);

    unsigned int number = UINT_MAX;

    printf("Before: %u\n", number);

    number = number + 1;

    printf("After: %u\n", number);

    return 0;
}