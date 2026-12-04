// Set, Clear and Toggle the Kth Bit
#include <stdio.h>

int main() {
    long long N;
    int K;

    // Read the integer N and bit position K
    if (scanf("%lld %d", &N, &K) != 2) {
        return 0;
    }

    // Creating the mask with bit K set to 1
    long long mask = 1LL << K;

    // 1. Set: Use Bitwise OR (|) to force bit K to be 1
    long long set_result = N | mask;

    // 2. Clear: Use Bitwise AND (&) with the inverted mask (~) to force bit K to be 0
    long long clear_result = N & ~mask;

    // 3. Toggle: Use Bitwise XOR (^) to flip bit K (0 becomes 1, 1 becomes 0)
    long long toggle_result = N ^ mask;

    // Print the outputs in the specified format
    printf("Set: %lld\n", set_result);
    printf("Clear: %lld\n", clear_result);
    printf("Toggle: %lld\n", toggle_result);

    return 0;
}
