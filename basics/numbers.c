/*
 * numbers.c
 * Reads a count n followed by n numbers and prints their minimum, maximum and average.
 * Example: echo "4 3.5 9 1 7" | ./numbers
 */
#include <stdio.h>

int main(void)
{
    int n;
    float num;
    float min, max, sum = 0.0;

    if (scanf("%d", &n) != 1) {
        fprintf(stderr, "Invalid input\n");
        return 1;
    }

    if (n > 0)
    {
        scanf("%f", &num);
        min = num;
        max = num;
        sum += num;

        for (int i = 1; i < n; i++)
        {
            scanf("%f", &num);
            if (num < min)
            {
                min = num;
            }
            if (num > max)
            {
                max = num;
            }
            sum += num;
        }

        float average = sum / n;

        printf("Minimum: %f\n", min);
        printf("Maximum: %f\n", max);
        printf("Average: %f\n", average);
    }

    return 0;
}
