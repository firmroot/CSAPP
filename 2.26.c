#include <stdio.h>

/* Prototype for library function strlen */
size_t strlen(const char *s);

// When combined in 32-bit program size_t is defined to be unsigned
// Returns 1 when s is shorter than t
// when s is shorter than t the difference is negative and negative overflows
// the fix is to compare them straight
int strlonger(char *s, char *t) {
    return strlen(s) > strlen(t);
}

int main(void)
{
    char word1[200], word2[200];
    printf("Enter first word: ");
    scanf("%99s", word1);
    printf("Enter second word: ");
    scanf("%99s", word2);

    if (strlonger(word1, word2))
        printf("%s is longer\n", word1);
    else
        printf("%s is longer\n", word2);

    return 0;
}
