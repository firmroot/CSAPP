#include <stdio.h>

// this doesn't work
// two's complement forms abelian group
// (x + y) - y will always evaluate to x
// (x + y) - x will always evaluate to y
// function returns true always
int tadd_ok(int x, int y) {
    int sum = x + y;
    return (sum-x == y) && (sum-y == x)
}

int main(void)
{

    return 0;
}
