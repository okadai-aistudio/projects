#include <stdio.h>

int main (void) {
    printf("A: %d\n", 2 + 3 * 4);
    printf("B: %d\n", (2 + 3) * 4);

    printf("C: %d\n", 20 - 5 - 3);
    printf("D: %d\n", 20 - (5 - 3));

    int a, b, c;

    a = b = c = 10;

    printf("a: %d\n", a);
    printf("b: %d\n", b);
    printf("c: %d\n", c);

    unsigned int status = 4;
    unsigned int mask = 2;

    printf("Mask: %d\n", (status & mask) == 0);

    int n = 5;
    int x = n++;
    int y = n++;

    printf("n: %d\n", n);
    printf("x: %d\n", x);
    printf("y: %d\n", y);
    printf("Sum: %d\n", x + y);

    return 0;
    
}