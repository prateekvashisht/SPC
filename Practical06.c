//Write a C program to demonstrate different data types and type modifiers, print their sizes using sizeof(), and perform basic arithmetic operations.
#include <stdio.h>

int main()
{
    // Different data types
    int a = 20;
    float b = 10.5;
    double c = 25.6789;
    char ch = 'A';

    // Different type modifiers
    short int x = 10;
    long int y = 100000;
    unsigned int z = 50;
    signed int w = -30;

    // Printing variable values
    printf("----- Data Types -----\n");
    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Double = %.4lf\n", c);
    printf("Character = %c\n", ch);

    printf("\n----- Type Modifiers -----\n");
    printf("Short Integer = %hd\n", x);
    printf("Long Integer = %ld\n", y);
    printf("Unsigned Integer = %u\n", z);
    printf("Signed Integer = %d\n", w);

    // Printing sizes
    printf("\n----- Sizes of Data Types -----\n");
    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(b));
    printf("Size of double = %zu bytes\n", sizeof(c));
    printf("Size of char = %zu byte\n", sizeof(ch));
    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));
    printf("Size of unsigned int = %zu bytes\n", sizeof(z));

    // Arithmetic operations
    printf("\n----- Arithmetic Operations -----\n");
    printf("Addition = %d\n", a + 10);
    printf("Subtraction = %d\n", a - 10);
    printf("Multiplication = %d\n", a * 2);
    printf("Division = %d\n", a / 2);
    printf("Modulus = %d\n", a % 3);

    return 0;
}
