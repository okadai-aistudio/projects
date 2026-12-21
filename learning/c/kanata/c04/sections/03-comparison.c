#include <stdio.h>
#include <stdbool.h>

int main (void) {
    int a = 10;
    int b = 20;

    printf("%d\n%d\n%d\n%d\n%d\n%d\n", a == b, a != b, a > b, a < b, a >= b, a <= b);

    bool A = true;
    bool B = false;
    bool C = 100;
    bool D = -100;
    bool E = 0;

    printf("%d\n%d\n%d\n%d\n%d\n%zu\n", A, B, C, D, E, sizeof(bool));
    
    int x = 100;

    int y = (0 < x) < 10;
    int z = 0 < x && x < 10;

    printf("%d\n%d\n", y, z);

    double c = 0.1;
    double d = 0.2;
    double e = 0.3;

    int result = c + d == e;
    printf("%d\n%.17f\n%.17f\n", result, c + d, e);

    return 0;


}