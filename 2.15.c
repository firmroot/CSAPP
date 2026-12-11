#include <stdio.h>

int main(void)
{
    int x = 1;
    int y = 1;

    if (!(x ^ y))
        printf("Equal!\n");
    else
        printf("Not equls!\n");

    return 0;
}
