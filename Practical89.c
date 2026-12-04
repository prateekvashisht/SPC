// Spiral Traversal of a Matrix 
#include <stdio.h>

int main() {
    int R, C;

    // 1. Read the dimensions of the matrix
    if (scanf("%d %d", &R, &C) != 2) {
        return 0;
    }

    int matrix[10][10]; // Sized to match maximum constraints (1 <= R, C <= 10)

    // 2. Read the matrix elements from the user
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // 3. Define boundaries for our spiral boundaries
    int top = 0;
    int bottom = R - 1;
    int left = 0;
    int right = C - 1;

    int printed_count = 0; // Tracks if we printed a space before numbers
    int total_elements = R * C;

    // 4. Run the traversal loop until all boundaries meet or cross
    while (top <= bottom && left <= right) {

        // --- DIRECTION 1: Left to Right along the "top" row ---
        for (int i = left; i <= right; i++) {
            if (printed_count > 0) printf(" ");
            printf("%d", matrix[top][i]);
            printed_count++;
        }
        top++; // Push the top boundary down

        // --- DIRECTION 2: Top to Bottom along the "right" column ---
        for (int i = top; i <= bottom; i++) {
            if (printed_count > 0) printf(" ");
            printf("%d", matrix[i][right]);
            printed_count++;
        }
        right--; // Push the right boundary left

        // --- DIRECTION 3: Right to Left along the "bottom" row ---
        // We must check "top <= bottom" to ensure we haven't already completed the spiral
        if (top <= bottom) {
            for (int i = right; i >= left; i--) {
                if (printed_count > 0) printf(" ");
                printf("%d", matrix[bottom][i]);
                printed_count++;
            }
            bottom--; // Push the bottom boundary up
        }

        // --- DIRECTION 4: Bottom to Top along the "left" column ---
        // We must check "left <= right" to ensure we haven't already completed the spiral
        if (left <= right) {
            for (int i = bottom; i >= top; i--) {
                if (printed_count > 0) printf(" ");
                printf("%d", matrix[i][left]);
                printed_count++;
            }
            left++; // Push the left boundary right
        }
    }

    printf("\n"); // Print a single newline at the very end
    return 0;
}
