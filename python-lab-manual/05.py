# Recursive factorial, GCD and lambda example
def factorial(n):
    if n <= 1:
        return 1
    return n * factorial(n - 1)

def gcd(a, b):
    if b == 0:
        return abs(a)
    return gcd(b, a % b)

square = lambda x: x * x

n = int(input("Enter n (0 to 900): "))
a = int(input("Enter first integer: "))
b = int(input("Enter second integer: "))

if 0 <= n <= 900:
    print("Factorial:", factorial(n))
else:
    print("n is outside the demonstration range")
print("GCD:", gcd(a, b))
print("Square:", square(n))
