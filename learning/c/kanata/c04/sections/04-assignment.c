#include <stdio.h>

int main (void) {
    int a = 10;

    a += 5;
    printf("%d\n", a);
    a -= 3;
    printf("%d\n", a);
    a *= 2;
    printf("%d\n", a);
    a /= 5;
    printf("%d\n", a);
    a %= 3;
    printf("%d\n", a);

    int b = 10;
    int c = b++;

    printf("Postfix: b = %d, c = %d\n", b, c);

    b--;
    c = ++b;

    printf("Prefix: b = %d, c = %d\n", b, c);

    int x = 10;
    int y = x + 1;

    printf("Before: x = %d, y = %d\n", x, y);

    y = x++;

    printf("After: x = %d, y = %d\n", x, y);

    return 0;

}