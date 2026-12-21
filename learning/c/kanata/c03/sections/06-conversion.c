#include <stdio.h>

int main (void) {
    int a = 5;
    int b = 2;

    double result1 = a / b;
    double result2 = (double)a / b;
    double result3 = (double)(a / b);

    printf("Result 1: %.2f\n", result1);
    printf("Result 2: %.2f\n", result2);
    printf("Result 3: %.2f\n", result3);

    double number = 3.9;
    int converted =(int)number;

    printf("Original: %.2f\n", number);
    printf("Converted: %d\n", converted);

    return 0;
}