// Armstrong Number Check 
#include <stdio.h>
#include <math.h>
int main() {
    int n, original, digit, count = 0;
    scanf("%d", &n);    
    int sum = 0;
    original = n;
    int temp = n;
    // Count the digits
    while (temp != 0) {
        count++;
        temp = temp / 10;
    }
    temp = n;
    // Calculate the sum of powered digits
    while (temp != 0) {
        digit = temp % 10;
        sum = sum + (int)pow(digit, count);
        temp = temp / 10;
    }
    printf("Sum = %d\n",sum);
    if (sum == original)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");
    return 0;
}
