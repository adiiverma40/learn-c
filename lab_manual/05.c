#include <stdio.h>
 
long long factorial(int n)
{
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}
 
int gcd(int a, int b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}
 
int main(void)
{
    int n, a, b;
    printf("Enter n (0 to 20): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 20) return 1;
    printf("Factorial = %lld\n", factorial(n));
    printf("Enter two integers: ");
    if (scanf("%d%d", &a, &b) != 2) return 1;
    printf("GCD = %d\n", gcd(a, b));
    return 0;
}
