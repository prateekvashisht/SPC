// Swap Two Numbers Without a Third Variable 
#include <stdio.h>

int main() {
    long long a, b; // Using long long to safely avoid any overflow during additions

    // Read the two space-separated integers
    if (scanf("%lld %lld", &a, &b) != 2) {
        return 0;
    }

    // Print values before the swap
    printf("Before: a = %lld, b = %lld\n", a, b);

    // Swapping logic using arithmetic operators + and -
    a = a + b; // Step 1: 'a' now holds the sum of both numbers
    b = a - b; // Step 2: Subtracting 'b' from the sum gives the original 'a' value, which is stored in 'b'
    a = a - b; // Step 3: Subtracting the new 'b' (original 'a') from the sum gives the original 'b' value, which is stored in 'a'

    // Print values after the swap
    printf("After: a = %lld, b = %lld\n", a, b);

    return 0;
}
