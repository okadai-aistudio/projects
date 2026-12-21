#include <stdio.h>

int main (void) {
    int a = 17;
    int b = 5;

    int kasan = a + b;
    int gensan = a - b;
    int jousan = a * b;
    int seisujosan = a / b;
    double hudoujosan = (double) a / b;

    printf("%d\n%d\n%d\n%d\n%.2f\n", kasan, gensan, jousan, seisujosan, hudoujosan);
    
    int c = 150;
    const int hour = 60;

    double x = (double) c / hour;

    printf("%d minutes = %.2f hours\n", c, x);

    double cc = 25.00;
    double f = cc * 9 / 5 + 32;

    printf("%.2f Celsius = %.2f Fahrenheit\n", cc, f);

    char eight = '8';
    int number = '8' - '0';

    printf("Character: %c\n", eight);
    printf("Character code: %d\n", eight);
    printf("Integer value: %d\n", number);

    float e = 0.1f;
    double g = 0.1;

    printf("float: %.20f\ndouble: %.20f\n", e, g);

    return 0;
}