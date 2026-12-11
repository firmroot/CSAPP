#include <stdio.h>

typedef unsigned char *byte_pointer;

void show_bytes(byte_pointer start, size_t len)
{
    int i;
    for (i = 0; i < len; ++i)
        printf(" %.2x", start[i]);
    printf("\n");
}

int main(void)
{
    int a = 0x12345678;
    byte_pointer ap = (byte_pointer) &a;
    show_bytes(ap, 1); // A.
    show_bytes(ap, 2); // B.
    show_bytes(ap, 3); // C.

    // Memory rule: little endian = little end goes first
    // Little Endian         Big Endian
    // A) 78                   12
    // B) 78 56                12 34
    // C) 78 56 45             12 34 56

    return 0;
}
