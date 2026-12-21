#include <stdio.h>

int main (void) {
    int a = 20;
    int b = 5;
    char op = '+';

    switch (op) {
        case '+':
            printf("%d\n", a + b);
            break;

        case '-':
            printf("%d\n", a - b);
            break;
        
        case '*':
            printf("%d\n", a * b);
            break;

        case '/':
            if (b != 0) {
                printf("%d\n", a / b);
            } else {
                printf("Division by zero\n");
            }
            break;

    }

    int max = (a > b) ? a : b;

    printf("Max: %d\n", max);

    return 0;
}