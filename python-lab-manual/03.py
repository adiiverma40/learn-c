# Iteration practice: sum, factorial and prime check
n = int(input("Enter a positive integer: "))
if n < 1:
    print("Enter a positive integer")
else:
    print("Sum from 1 to n:", sum(range(1, n + 1)))
    fact = 1
    for i in range(1, n + 1):
        fact *= i
    print("Factorial:", fact)

    is_prime = n > 1
    for i in range(2, int(n ** 0.5) + 1):
        if n % i == 0:
            is_prime = False
            break
    print("Prime" if is_prime else "Not prime")

    for row in range(1, n + 1):
        print("* " * row)
