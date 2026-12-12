/*
 * printhex.c
 * Converts each command-line argument (decimal, 0x hex or 0 octal) to an integer,
 * prints it in decimal and hex, and prints the running total.
 * Example: ./printhex 10 0x1F 017
 */
#include <stdio.h>

int main(int argc, char *argv[])
{
    int total = 0;

    for(int i = 1; i < argc; i++)
    {
        int v;

        printf("Argument %d is %s\n", i, argv[i]);
        sscanf(argv[i], "%i", &v);

        printf("The integer value for argument %d is %d (0x%x in hex)\n", i, v, v);
        total = total + v;
    }

    printf("The total is %d, or 0x%x in hex.\n", total, total);

    return 0;
}

