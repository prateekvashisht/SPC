// Digital Root Using do-while Loop
#include <stdio.h>
int main() {
    long long n;
    int sum, rounds = 0;
    scanf("%lld", &n);
    do {
        sum = 0;
        while (n > 0) {
            sum =sum + n % 10;
            n = n / 10;
        }
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d\n", rounds);
    return 0;
}
