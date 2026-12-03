//Create a program to check a number is Armstrong or not using for loop.

#include <stdio.h>

int main()
{
    int n, original, digit, sum = 0, count = 0, temp, power = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;
    temp = n;

    // Count number of digits
    for(; temp > 0; temp = temp / 10)
    {
        count++;
    }

    temp = n;

    // Calculate Armstrong sum
    for(; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;

        for(int i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
    }

    if(sum == original)
        printf("%d is an Armstrong number", original);
    else
        printf("%d is not an Armstrong number", original);

    return 0;
}
