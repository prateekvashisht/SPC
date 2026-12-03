//Write a C program to calculate student grades based on marks using if-else and else-if ladder, and display grade remarks using a switch-case statement.
#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter student marks: ");
    scanf("%d", &marks);

    // Calculate grade using if-else ladder
    if (marks >= 90 && marks <= 100)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else if (marks >= 0 && marks < 60)
    {
        grade = 'F';
    }
    else
    {
        printf("Invalid marks!");
        return 0;
    }

    printf("Grade: %c\n", grade);

    // Display remarks using switch-case
    switch (grade)
    {
        case 'A':
            printf("Remarks: Excellent");
            break;

        case 'B':
            printf("Remarks: Very Good");
            break;

        case 'C':
            printf("Remarks: Good");
            break;

        case 'D':
            printf("Remarks: Needs Improvement");
            break;

        case 'F':
            printf("Remarks: Fail");
            break;
    }

    return 0;
}
