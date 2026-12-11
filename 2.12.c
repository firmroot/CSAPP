#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint32_t x = 0x87654321;

    printf("%#010X\n", x & 0xFF);

    printf("%#010X\n", x ^ ~0xFF);

    return 0;
}
