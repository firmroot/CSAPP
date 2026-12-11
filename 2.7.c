#include <stdio.h>

typedef unsigned char *byte_pointer;

void show_bytes(byte_pointer p, size_t len)
{
    int i;
    for (i = 0; i < len; ++i)
        printf("%c => %.2x\n",p[i], p[i]);
}

int str_len(const char *s)
{
    int i;

    for (i = 0; s[i] != '\0'; ++i);

    return i;
}

int main(void)
{
    const char *m = "mnopqr";
    show_bytes((byte_pointer) m, str_len(m));
    // should print:
    // m = 0x6d
    // n = 0x6e
    // o = 0x6f
    // p = 0x70
    // q = 0x71
    // r = 0x72

    return 0;
}
