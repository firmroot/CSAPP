#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t a = 0x55;
    uint8_t b = 0x46;

    if ((uint8_t)(a & b) == 0x44)
        printf("a & b ok\n");

    if ((a && b) == 1)
        printf("a && b ok\n");

    // 0101 0101
    // 0100 0110
    if ((uint8_t)(a | b) == 0x57)
        printf("a | b ok\n");

    if ((a || b) == 1)
        printf("a || b ok\n");

    // 1010 1010
    // 1011 1001
    if ((uint8_t)(~a | ~b) == 0xBB)
        printf("~a | ~b ok\n");

    if ((!a || !b) == 0)
        printf("!a || !b ok\n");

    // 0101 0101
    // 0000 0000
    if ((uint8_t)(a & !b) == 0)
        printf("a & !b ok\n");

    if ((a && ~b) == 1)
        printf("a && ~b ok\n");

    return 0;
}
