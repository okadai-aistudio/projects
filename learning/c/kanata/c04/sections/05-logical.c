#include <stdio.h>
#include <stdbool.h>

int main (void) {
    int a = 0 && 0;
    int b = 0 && 1;
    int c = 1 && 0;
    int d = 1 && 1;
    int e = 0 || 0;
    int f = 0 || 1;
    int g = 1 || 0;
    int h = 1 || 1;
    int i = !0;
    int j = !1;
    int k = !!100;

    printf("%d\n%d\n%d\n%d\n%d\n%d\n%d\n%d\n%d\n%d\n%d/n", a, b, c, d, e, f, g, h, i, j, k);

    int age = 20;
    bool verified = false;
    bool is_admin = true;

    int l = age >= 18 && verified;
    int m = age >= 18 || verified;
    int n = !verified;
    int o = (age >= 18 &&verified) || is_admin;

    printf("%d\n%d\n%d\n%d\n", l, m, n, o);

    int x = 10;
    int result = 0 && ++x;

    printf("%d\n%d\n", x, result);

    int A = 10;
    int B = 0;

    bool C = B != 0 && A / B > 2;

    printf("%d/n", C);

    return 0;


}