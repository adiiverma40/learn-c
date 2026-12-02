#include <stdio.h>
 
int main(void)
{
    int n, i, j, isPrime;
    long long sum = 0;
    printf("Enter n: ");
    if (scanf("%d", &n) != 1 || n < 1) return 1;
 
    for (i = 1; i <= n; i++) sum += i;
    printf("Sum from 1 to %d = %lld\n", n, sum);
    printf("Primes up to %d: ", n);
    for (i = 2; i <= n; i++) {
        isPrime = 1;
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) { isPrime = 0; break; }
        }
        if (isPrime) printf("%d ", i);
    }
    printf("\nDigit sum of n: ");
    { int x = n, digit, digitSum = 0;
      while (x > 0) { digit = x % 10; digitSum += digit; x /= 10; }
      printf("%d\n", digitSum); }
    return 0;
}
