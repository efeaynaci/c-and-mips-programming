/*
 * fahrenheit.c
 * Converts a temperature from Fahrenheit to Celsius.
 */
#include <stdio.h>

int main(void)
{
    float f;

    printf("Enter temperature in Fahrenheit: ");
    if (scanf("%f", &f) != 1) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    float c = (f - 32.0f) / 1.8f;
    printf("The temperature in Celsius is: %.2f\n", c);

    return 0;
}
