values = [25, 3.5, 2 + 4j, True, "Python", None]
for value in values:
    print(value, "->", type(value).__name__)

a, b = 17, 5
print("Addition:", a + b)
print("Floor division:", a // b)
print("Remainder:", a % b)
print("Power:", a ** b)
print("Precedence:", 2 + 3 * 4)
print("Parentheses:", (2 + 3) * 4)
print("Membership:", "Py" in "Python")
