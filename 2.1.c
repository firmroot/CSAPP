#include <stdio.h>

int main(void)
{
    // A. 0x25B9D2
    // 2 == 0010
    // 5 == 0101
    // B == 1011
    // 9 == 1001
    // D == 1101
    // 2 == 0010
    int a_hex = 0x25B9D2;
    int a_bit = 0b001001011011100111010010;
    if (a_hex == a_bit)
        printf("A) correct\n");

    // B. 1010 1110 0100 1001
    // 1010 == A
    // 1110 == E
    // 0100 == 4
    // 1001 == 9
    int b_bit = 0b1010111001001001;
    int b_hex = 0xAE49;
    if (b_bit == b_hex)
        printf("B) correct\n");

    // C.
    // 0xA8B3D
    // A == 1010
    // 8 == 1000
    // B == 1011
    // 3 == 0011
    // D == 1101
    int c_hex = 0xA8B3D;
    int c_bit = 0b10101000101100111101;
    if (c_hex == c_bit)
        printf("C) correct\n");

    // D.
    // 11 0010 0010 1101 1001 0110
    // 0011 == 3
    // 0010 == 2
    // 0010 == 2
    // 1101 == D
    // 1001 == 9
    // 0110 == 6
    int d_bit = 0b001100100010110110010110;
    int d_hex = 0x322D96;
    if (d_bit == d_hex)
        printf("D) correct\n");

    return 0;
}
