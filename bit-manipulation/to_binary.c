/*
 * to_binary.c
 * Reads an integer (decimal, 0x hex or 0 octal) and prints its lowest 8 bits.
 */
#include <stdio.h>

int main(void)
{
    int x;

    printf("Enter a number: ");
    if (scanf("%i", &x) != 1) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    for (int i = 7; i >= 0; i--) {
        putchar((x & (1 << i)) ? '1' : '0');
    }
    printf("\n");

    return 0;
}
