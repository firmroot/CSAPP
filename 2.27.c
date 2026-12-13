#include <stdio.h>

int uadd_ok(unsigned x, unsigned y)
{
    return x + y >= x;
}

int main(void)
{
    unsigned a, b;
    printf("Enter two numbers: ");
    scanf("%u %u", &a, &b);

    if (uadd_ok(a,b))
        printf("No overflow\n");
    else
        printf("Overflow\n");


    return 0;
}
