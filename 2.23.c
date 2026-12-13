#include <stdio.h>

// logical right shift
int fun1(unsigned word) {
    return (int) ((word << 24) >> 24);
}

// arithmetic right shift
int fun2(unsigned word) {
    return ((int) word << 24) >> 24;
}

int main(void)
{
    // msb 7
    // 0111 >> 3 0001
    // msb 8-F
    // 1000 >> 4 1111
    // 1001 >> 4 1111
    // 1010 >> 4 1111
    // ... etc

    unsigned a = 0x00000076;
    printf("%#.8x\n", fun1(a)); // 0x00000076
    printf("%#.8x\n", fun2(a)); // 0x00000076 msbit 7 logical

    unsigned b = 0x87654321;
    printf("%#.8x\n", fun1(b)); // 0x00000021
    printf("%#.8x\n", fun2(b)); // 0x00000021 msbit 2 logical

    unsigned c = 0x000000C9; // msbit 0
    printf("%#.8x\n", fun1(c)); // 0x000000C9
    printf("%#.8x\n", fun2(c)); // 0xffffffC9 msbit C arithmetic

    unsigned d = 0xEDCBA987; // msbit
    printf("%#.8x\n", fun1(d)); // 0x00000087
    printf("%#.8x\n", fun2(d)); // 0xffffff87 msbit 8 arithmetic
    return 0;
}
