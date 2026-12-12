/*
 * bitwise.c
 * Reads two integers (decimal or 0x hex) and shows AND, OR and shift results in hex.
 */
#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two decimal or hexadecimal numbers: ");
    if (scanf("%i %i", &a, &b) != 2) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    printf("a AND b:         0x%x\n", a & b);
    printf("a OR b:          0x%x\n", a | b);
    printf("a shifted left:  0x%x\n", a << 1);
    printf("b shifted right: 0x%x\n", b >> 1);

    return 0;
}
