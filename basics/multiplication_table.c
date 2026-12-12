/*
 * multiplication_table.c
 * Prints a 7x7 multiplication table with aligned columns.
 */
#include <stdio.h>

int main(void)
{
    for (int row = 1; row <= 7; row++) {
        for (int column = 1; column <= 7; column++) {
            printf(" %4d", row * column);
        }
        printf("\n");
    }

    return 0;
}
