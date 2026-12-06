#include <stdio.h>
#include "logic.h"

int main(void)
{
    uint8_t a = 1;
    uint8_t b = 0;

    printf("Digital Logic Laboratory\n");

    printf("AND: %u\n", logic_and(a, b));
    printf("OR:  %u\n", logic_or(a, b));
    printf("NOT: %u\n", logic_not(a));
    printf("XOR: %u\n", logic_xor(a, b));

    return 0;
}