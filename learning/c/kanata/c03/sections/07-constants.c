#include <stdio.h>

int main (void) {
    const double pi = 3.141592653589793;

    double radius = 5.0;
    double area = pi * radius * radius;

    printf("Radius: %.2f\n", radius);
    printf("Area: %.2f\n", area);

    return 0;
}