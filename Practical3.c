//Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect Of comments in your code.
#include <stdio.h>

// Defining constants using macros
#define PI 3.14
#define RADIUS 5
#define LENGTH 10
#define WIDTH 5

int main()
{
    // Calculate area of circle
    float circleArea = PI * RADIUS * RADIUS;

    // Calculate area of rectangle
    int rectangleArea = LENGTH * WIDTH;

    /* Display the values.
       Comments are ignored by the compiler. */

    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %d\n", RADIUS);
    printf("Area of Circle = %.2f\n", circleArea);
    printf("Area of Rectangle = %d\n", rectangleArea);

    return 0;
}
  
