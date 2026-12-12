/*
 * bmult.c
 * Prints a 6x6 multiplication table (0-5) in 12-bit binary.
 */

#include <stdio.h>

void print_bits(int number, int bits)
{
    for (int bit = bits - 1; bit >= 0; bit--)
    {
        if (number & (1 << bit))
        {
            printf("1");
        }
        else
        {
            printf("0");
        }
    }
}

int main(void)
{
    for (int row = 0; row <= 5; row++)
    {
        for (int column = 0; column <= 5; column++)
        {
            print_bits(row * column, 12);

            if (column < 5)
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}
