// Concentric Number Square Pattern
#include <stdio.h>

int main()
{
    int n, i, j;
    int size, value;

    scanf("%d", &n);

    size = 2 * n - 1;

    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
        {
            int top = i;
            int left = j;
            int bottom = size - 1 - i;
            int right = size - 1 - j;

            value = n;

            if (top < value)
                value = top;

            if (left < value)
                value = left;

            if (bottom < value)
                value = bottom;

            if (right < value)
                value = right;

            printf("%d", n - value);

            if (j < size - 1)
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}
