#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint8_t a = 0b01001110;
    uint8_t b = 0b11100001;

    if ((uint8_t)~a == 0b10110001)
        printf("~a ok\n");


    if ((uint8_t)~b == 0b00011110)
        printf("~b ok\n");

    if ((uint8_t)(a & b) == 0b01000000)
        printf("a & b ok\n");

    if ((uint8_t)(a | b) == 0b11101111)
        printf("a | b ok\n");

    if ((uint8_t)(a ^ b) == 0b10101111)
        printf("a ^ b ok\n");

    return 0;
}
