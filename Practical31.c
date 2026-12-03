// Clockwise Spiral Number Matrix
#include <stdio.h>

int main()
{
    int n, i, j;
    int a[20][20];
    int num = 1;

    int top = 0, bottom, left = 0, right;

    scanf("%d", &n);

    bottom = n - 1;
    right = n - 1;

    while (top <= bottom && left <= right)
    {
        // 1. Left to Right
        for (i = left; i <= right; i++)
        {
            a[top][i] = num++;
        }
        top++;

        // 2. Top to Bottom
        for (i = top; i <= bottom; i++)
        {
            a[i][right] = num++;
        }
        right--;

        // 3. Right to Left
        if (top <= bottom)
        {
            for (i = right; i >= left; i--)
            {
                a[bottom][i] = num++;
            }
            bottom--;
        }

        // 4. Bottom to Top
        if (left <= right)
        {
            for (i = bottom; i >= top; i--)
            {
                a[i][left] = num++;
            }
            left++;
        }
    }

    // Print the matrix
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            if (j > 0)
                printf(" ");

            printf("%d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
