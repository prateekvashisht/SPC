// Check Power of Two
#include <stdio.h>

int main() {
    long long N; // Using long long to safely handle constraints up to 2^30 and -10^9

    // Read the input integer
    if (scanf("%lld", &N) != 1) {
        return 0; 
    }

    // A number N is a power of two if:
    // 1. It is strictly greater than 0 (N > 0)
    // 2. It has exactly one bit set in binary: N & (N - 1) == 0
    if (N > 0 && (N & (N - 1)) == 0) {
        printf("Yes\n");
    } else {
        printf("No\n");
    }

    return 0;
}
