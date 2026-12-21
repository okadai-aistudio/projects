#include <stdio.h> 

int main (void)  {

    unsigned int a = 5;
    unsigned int b = 3;

    printf("AND: %u\n", a & b);
    printf("OR: %u\n", a | b);
    printf("XOR: %u\n", a ^ b);

    printf("Logocal AND: %d\n", a && b);
    printf("Logical OR: %d\n", a || b);

    unsigned int x = 5;

    printf("NOT: %u\n", ~x);

    printf("Left shift 1: %u\n", x << 1);
    printf("Left shift 2: %u\n", x << 2);
    printf("Left shift 3: %u\n", x << 3);

    printf("Right shift 1: %u\n", x >> 1);
    printf("Right shift 2: %u\n", x >> 2);
    printf("Right shift 2: %u\n", x >> 3);

    printf("Size %zu bytes\n", sizeof(x));

    return 0;

}