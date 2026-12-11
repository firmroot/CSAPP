#include <stdio.h>

int main(void)
{
    if (0x605c + 0x5 == 0x6061)
        printf("A) Correct\n");

    if (0x605c - 0x20 == 0x603c)
        printf("B) Correct\n");

    if (0x605c + 32 == 0x607c)
        printf("C) Correct\n");

    if (0x60fa - 0x605c == 0x9e)
        printf("D) Correct\n");

    return 0;
}
