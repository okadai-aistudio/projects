#include <stdio.h>

int main (void) {
    float a = 0.1f;
    double b = 0.1;

    printf("float: %.20f\n", a);
    printf("double: %.20f\n", b);

    double x = 0.1;
    double y = 0.2;

    printf("0.1 +0.2: %.20f\n", x + y);
    printf("0.3:      %.20f\n", 0.3);

    return 0;
}