// Palindrome Number Using while Loop

#include <stdio.h>

int main()
{
    int n, original, reverse = 0, digit, count = 0;

    scanf("%d", &n);

    original = n;

    while(n > 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        count++;
        n = n / 10;
    }

    if(original == 0)
        count = 1;

    printf("Reverse = %d\n", reverse);
    printf("Digits = %d\n", count);

    if(original == reverse)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
