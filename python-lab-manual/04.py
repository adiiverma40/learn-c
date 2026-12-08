# Reusable functions for a student result
def calculate_total(marks):
    return sum(marks)

def calculate_average(marks):
    return calculate_total(marks) / len(marks)

def assign_grade(average):
    if average >= 90: return "A"
    elif average >= 75: return "B"
    elif average >= 60: return "C"
    elif average >= 40: return "D"
    return "F"

marks = [int(x) for x in input("Enter marks separated by spaces: ").split()]
if not marks or any(m < 0 or m > 100 for m in marks):
    print("Invalid marks")
else:
    average = calculate_average(marks)
    print("Total:", calculate_total(marks))
    print("Average:", round(average, 2))
    print("Grade:", assign_grade(average))
