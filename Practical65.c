// Operator Associativity 
#include <stdio.h>

int main() {
    int a, b, c;

    // Read the three space-separated integers
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 0;
    }

    // 1. Division and Multiplication (Left-to-Right associativity)
    printf("%d\n", a / b * c);

    // 2. Subtraction (Left-to-Right associativity)
    printf("%d\n", a - b - c);

    // 3. Modulo and Multiplication (Left-to-Right associativity)
    printf("%d\n", a % b * c);

    // 4. Assignment (Right-to-Left associativity)
    a -= b -= c;
    printf("%d\n", a);

    return 0;
}

