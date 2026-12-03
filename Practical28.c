// Create a program to add two complex numbers using the concept Of structures inc.

#include <stdio.h>

struct Complex
{
    int real;
    int imaginary;
};

int main()
{
    struct Complex c1, c2, sum;

    printf("Enter real and imaginary part of first complex number: ");
    scanf("%d %d", &c1.real, &c1.imaginary);

    printf("Enter real and imaginary part of second complex number: ");
    scanf("%d %d", &c2.real, &c2.imaginary);

    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    printf("Sum = %d + %di", sum.real, sum.imaginary);

    return 0;
}
