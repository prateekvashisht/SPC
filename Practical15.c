//(i) Write a C program using a switch-case statement to check whether an input alphabet is a vowel or consonant.
//(ii) Write a C program using a switch-case statement to check whether a given number is positive, negative, or zero.

#include <stdio.h>

int main()
{
    char ch;
    int n;

    // Check vowel or consonant
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("Vowel\n");
            break;

        default:
            printf("Consonant\n");
    }

    // Check positive, negative or zero
    printf("Enter a number: ");
    scanf("%d", &n);

    switch(n > 0 ? 1 : (n < 0 ? -1 : 0))
    {
        case 1:
            printf("Positive number");
            break;

        case -1:
            printf("Negative number");
            break;

        case 0:
            printf("Zero");
            break;
    }

    return 0;
}
