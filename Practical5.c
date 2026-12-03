//Declare variables Of different types (int, float, char) and Constants. Assign values and print them. Experiment with naming conventions and scope

#include <stdio.h>

// Global variable
int totalStudents = 120;

int main()
{
    // Local variables
    int age = 19;
    float marks = 85.5;
    char grade = 'A';

    // Constant declaration
    const int DAYS_IN_WEEK = 7;

    // Displaying variable values
    printf("----- Student Information -----\n");

    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);

    printf("\n----- Constant -----\n");
    printf("Days in a week = %d\n", DAYS_IN_WEEK);

    printf("\n----- Global Variable -----\n");
    printf("Total Students = %d\n", totalStudents);

    return 0;
}
