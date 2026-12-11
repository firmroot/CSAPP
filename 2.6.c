#include <stdio.h>

int main(void)
{
    int x = 0x0027C8F8;
    float y = 0x4A1F23E0;
    int xbit = 0b00000000001001111100100011111000;
    float ybit = 0b01001010000111110010001111100000;

    if (x == xbit)
        printf("x ok\n");
    if (y == ybit)
        printf("y ok\n");

    // B) how many bits match?
    //00000000001001111100100011111000
    //  01001010000111110010001111100000
    //           *********************
    // 21 bits

    // C) what parts of the strings do not match?
    //000000001
    //010010100

    return 0;
}

