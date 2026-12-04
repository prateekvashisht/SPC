// Evaluate Expressions by Operator Precedence #include <stdio.h>

int main() {
    int a, b, c;

    // Read the three space-separated integers
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 0;
    }

    // Print the results of the expressions exactly as shown in the problem statement
    printf("%d\n", a + b * c);
    printf("%d\n", a + b << c);
    printf("%d\n", a | b & c);
    printf("%d\n", a - b >> 1);

    return 0;
}
