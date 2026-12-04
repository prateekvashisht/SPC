// Sum, Count and Maximum Until Zero

#include <stdio.h>

int main()
{
    int n, count = 0, sum = 0, max;

    do
    {
        scanf("%d", &n);

        if(n != 0)
        {
            count++;
            sum = sum + n;

            if(count == 1 || n > max)
            {
                max = n;
            }
        }

    } while(n != 0);

    if(count == 0)
    {
        printf("No numbers entered");
    }
    else
    {
        printf("Count = %d\n", count);
        printf("Sum = %d\n", sum);
        printf("Max = %d", max);
    }

    return 0;
}
