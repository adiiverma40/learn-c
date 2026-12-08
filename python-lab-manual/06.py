# Linear search and bubble sort without built-in sorting
values = [int(x) for x in input("Enter numbers: ").split()]
key = int(input("Enter value to search: "))

position = -1
for i in range(len(values)):
    if values[i] == key:
        position = i
        break
print("Linear search index:", position)

arr = values.copy()
for i in range(len(arr) - 1):
    for j in range(len(arr) - 1 - i):
        if arr[j] > arr[j + 1]:
            arr[j], arr[j + 1] = arr[j + 1], arr[j]
print("Sorted list:", arr)

# Binary search on the sorted list
low, high, found = 0, len(arr) - 1, -1
while low <= high:
    mid = (low + high) // 2
    if arr[mid] == key:
        found = mid
        break
    elif arr[mid] < key:
        low = mid + 1
    else:
        high = mid - 1
print("Binary search index in sorted list:", found)
