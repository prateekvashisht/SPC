// Hollow Diamond Using Numbers
#include <stdio.h>

int main()
{
    int n, i, j;
    int size, mid, digit;

    scanf("%d", &n);

    size = 2 * n - 1;
    mid = n - 1;

    for (i = 0; i < size; i++)
    {
        if (i <= mid)
            digit = i + 1;
        else
            digit = size - i;

        for (j = 0; j < size; j++)
        {
            if (j == mid - (digit - 1) ||
                j == mid + (digit - 1))
            {
                printf("%d", digit);
            }
            else
            {
                printf("0");
            }
        }

        printf("\n");
    }

    return 0;
}
