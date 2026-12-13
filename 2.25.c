#include <stdio.h>

/* Buggy when run length == 0
 * when length = 0 in floop we do 0 - 1
 * that results negative overflow UINT_MAX
 * and causes segfault because it attempts access restricted memory area
 * how to fix? i < length
 */
float sum_element_buggy(float a[], unsigned length)
{
    int i;
    float result = 0;

    for (i = 0; i <= length-1; i++)
        result += a[i];
    return result;
}


float sum_element_fixed(float a[], unsigned length)
{
    int i;
    float result = 0;

    for (i = 0; i < length; i++)
        result += a[i];
    return result;
}


int main(void)
{
    float nums[] = {1.3, 2.8};

    printf("%f + %f = %f\n", nums[0], nums[1], sum_element_fixed(nums, 0));

    return 0;
}
