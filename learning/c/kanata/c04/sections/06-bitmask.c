#include <stdio.h>

int main (void) {
    unsigned int status = 5;

    printf("Initial: %u\n", status);

    // おら

    printf("LED3: %d\n", (status & (1u << 2)) != 0);

    status |= (1u << 1);
    printf("Set: %u\n", status);

    status &= ~(1u << 2);
    printf("Claer: %u\n", status);

    status ^= (1u << 2);
    printf("Toggle: %u\n", status);

    status ^= (1u << 3);
    printf("Toggle again: %u\n", status);

    return 0;
    
}