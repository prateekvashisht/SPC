// Find the Unique Element using XOR
#include <stdio.h>
int main(void) {
    int n, x, result = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        result =result^ x;
    }
    printf("%d\n", result);
    return 0;
}
