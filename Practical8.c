//Write a C program using the ternary operator to find the maximum of three numbers and demonstrate type casting between int, float, and char data types.

#include <stdio.h>

int main()
{
    int a, b, c, max;

    // Taking three numbers
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

    // Type casting examples
    int num = 10;
    float f;
    char ch = 'A';

    f = (float)num;

    printf("\n----- Type Casting -----\n");
    printf("Integer value = %d\n", num);
    printf("Integer to Float = %.2f\n", f);

    printf("Character value = %c\n", ch);
    printf("Character to Integer = %d\n", (int)ch);

    printf("Float to Integer = %d\n", (int)12.75);

    return 0;
}
