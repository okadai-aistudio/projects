#include <stdio.h>
#include <limits.h>

int main (void) {

    int a = 17;
    int b = 5;

    int Addition = a + b;
    int Subtraction = a - b;
    int Multiplication = a * b;
    int Division = a / b;
    int Remainder = a % b;

    printf("Addition: %d\nSubtraction: %d\n Multiplication: %d\n Division: %d\nRemainder: %d\n", Addition, Subtraction, Multiplication, Division, Remainder);

    int c = 7 / 2;
    double d = 7.0 / 2;
    double e = (double)7 / 2;
    int f = (double)(7 / 2);

    printf("%d\n%f\n%f\n%d\n", c, d, e, f);

    int g = -7 / 3;
    int h = -7 % 3;
    int i = 7 / -3;
    int j = 7 % -3;

    printf("%d\n%d\n%d\n%d\n", g, h, i, j);

    unsigned int maximum = UINT_MAX;

    printf("%u\n%u\n", maximum, maximum + 1);

    return 0;

}