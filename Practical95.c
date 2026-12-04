// Number is prime or not.
#include <stdio.h>

int prime (int n) {
    for (int i = 1; i <=(n-1); i++) {
        if (n%i == 0) {
            printf("NOT prime number");
            return 0;
        }
    }
    printf("PRIMEEE number");
}

int main() {
    int n;
    printf("Enter Number: "); 
    scanf("%d", &n);
    prime(n);
}
