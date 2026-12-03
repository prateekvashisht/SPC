//Write a program to print the following patterns:

// a)
// *
// * *
// * * *
// * * * *
// * * * * *
// * * * * * *

#include <stdio.h>

int main()
{
    int i, j, n = 6;

   
    printf("Pattern a:\n");

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }



// b)
//           *
//         * *
//       * * *
//     * * * *
//   * * * * *
// * * * * * *
#include <stdio.h>

int main()
{
    int i, j, n = 6;

    printf("\nPattern b:\n");

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= n-i; j++)
        {
            printf("  ");
        }

        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}





