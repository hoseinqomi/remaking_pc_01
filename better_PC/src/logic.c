#include "logic.h"

uint8_t logic_and(uint8_t a, uint8_t b)
{
    return a & b;
}

uint8_t logic_or(uint8_t a, uint8_t b)
{
    return a | b;
}

uint8_t logic_not(uint8_t a)
{
    return (uint8_t)~a;
}

uint8_t logic_xor(uint8_t a, uint8_t b)
{
    return a ^ b;
}