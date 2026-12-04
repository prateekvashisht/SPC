// Count Set Bits#include <stdio.h>

int main() {
    long long N; // Using long long to safely handle constraints up to 10^9

    // Read the input integer
    if (scanf("%lld", &N) != 1) {
        return 0;
    }

    int count = 0;

    // Brian Kernighan's Algorithm
    while (N > 0) {
        N = N & (N - 1); // Clears the lowest set bit
        count++;
    }

    // Print the total count of set bits
    printf("%d\n", count);

    return 0;
}
