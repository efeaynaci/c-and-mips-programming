/*
 * binaryops.c
 * Prints 8x8 tables of i*j, i&j and i|j in 8-bit binary,
 * to compare arithmetic multiplication with bitwise AND and OR.
 */
#include <stdio.h>

// Prints the lowest `bits` bits of n, most significant bit first.

void print_bits(int n, int bits)
{
    for (int i = bits - 1; i >= 0; --i) {
        if (n & (1 << i)) {
            printf("1");
        } else {
            printf("0");
        }
    }
}

// operation: 0 = multiply, 1 = bitwise AND, 2 = bitwise OR
void table(int rows, int columns, int bits, int operation)
{
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < columns; ++j) {
            int v;
            switch (operation) {
                case 0:
                    v = i * j;
                    break;
                case 1:
                    v = i & j;
                    break;
                case 2:
                    v = i | j;
                    break;
                default:
                    return;
            }
            print_bits(v, bits);
            if (j < columns - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
}

int main(void)
{
    table(8, 8, 8, 0);
    printf("\n");
    table(8, 8, 8, 1);
    printf("\n");
    table(8, 8, 8, 2);
    return 0;
}
