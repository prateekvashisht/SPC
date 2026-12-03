//Write a C program to evaluate the following equations: (i) V = u + at, (ii) S = ut + ½at², (iii) T = 2a + √b + 9c, and (iv) H = √(b² + p²).

#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    // Taking input from user
    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    printf("Enter b, c and p: ");
    scanf("%f %f %f", &b, &c, &p);

    // Evaluating equations
    V = u + a * t;

    S = u * t + 0.5 * a * t * t;

    T = 2 * a + sqrt(b) + 9 * c;

    H = sqrt(b * b + p * p);

    // Displaying results
    printf("\n----- Results -----\n");

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
