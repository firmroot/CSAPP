#include <stdio.h>
#include <limits.h>

/* Rules
 * No: if, ?:, /, %, *, <, >, <=, >=
 * Yes: &, ^, |, ~, !, &&, ||,  <<, >>, ==, !=, INT_MIN/INT_MAX, +, -, casting 
 */

int main(void)
{
    int x = 1;
    // A. any bit x equals 1
    int any_bit_one = (x != 0);

    // B. Any bit x equals 0
    int any_bit_zero = (x != INT_MAX);

    // C. Any bit in the least significant byte of x equals 1
    int any_bit_lsb_one = (x & 0xFF) != 0;

    // D. Any bit in the most significant byte of x equals 0
    int any_bit_msb_zero = ((x >> 24) & 0xFF) != 0;


    return 0;
}


