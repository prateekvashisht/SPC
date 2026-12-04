// Descending Ascending Palindromic Number Triangle 
#include <stdio.h>

int main() {
    int N;

    // Read the number of rows
    if (scanf("%d", &N) != 1) {
        return 0;
    }

    // Constraint validation
    if (N < 1 || N > 9) {
        return 0;
    }

    // Loop through each row from 1 to N
    for (int i = 1; i <= N; i++) {
        
        // Part 1: Print descending numbers from i down to 1
        for (int j = i; j >= 1; j--) {
            printf("%d", j);
        }

        // Part 2: Print ascending numbers from 2 up to i
        for (int j = 2; j <= i; j++) {
            printf("%d", j);
        }

        // Move to the next line after completing the row
        printf("\n");
    }

    return 0;
}
