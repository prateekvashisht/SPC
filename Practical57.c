// 8-bit Binary using Shift Operators
#include <stdio.h>

int main() {
    int N;

    // Read the input integer
    if (scanf("%d", &N) != 1) {
        return 1; // Exit if input reading fails
    }

    // Constraint check (optional but good practice)
    if (N < 0 || N > 255) {
        return 1;
    }

    // Loop from bit 7 (MSB) down to bit 0 (LSB)
    for (int i = 7; i >= 0; i--) {
        // Shift N to the right by i positions, then mask the LSB with & 1
        int bit = (N >> i) & 1;
        printf("%d", bit);
    }
    
    printf("\n"); // Print a newline at the end

    return 0;
}
