//Write a C program to print the first 10 Fibonacci numbers using a for loop.

#include <stdio.h>

int main()
{
    int a = 0, b = 1, c;

    printf("Fibonacci Series: ");

    for(int i = 1; i <= 10; i++)
    {
        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
