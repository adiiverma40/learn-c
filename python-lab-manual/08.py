# Text cleaning, tokenisation and word frequency
text = input("Enter a sentence: ")
cleaned = "".join(ch.lower() if ch.isalnum() or ch.isspace() else " "
                  for ch in text)
words = cleaned.split()

frequency = {}
for word in words:
    frequency[word] = frequency.get(word, 0) + 1

print("Cleaned text:", cleaned)
print("Tokens:", words)
print("Word frequency:", frequency)

candidate = "".join(ch.lower() for ch in text if ch.isalnum())
print("Palindrome:", candidate == candidate[::-1])

# Comprehension equivalent
lengths = {word: len(word) for word in words}
print("Word lengths:", lengths)
