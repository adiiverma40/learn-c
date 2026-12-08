
# Course enrolment record using sets and dictionaries
course_a = {"Aarav", "Meera", "Kabir", "Sana"}
course_b = {"Meera", "Riya", "Kabir", "Dev"}

print("Enrolled in either course:", course_a | course_b)
print("Enrolled in both courses:", course_a & course_b)
print("Exactly one course:", course_a ^ course_b)

students = {
    101: {"name": "Aarav", "course": "Python", "marks": 86},
    102: {"name": "Meera", "course": "AI", "marks": 91}
}
students[103] = {"name": "Kabir", "course": "Python", "marks": 78}
for roll, record in students.items():
    print(roll, record["name"], record["course"], record["marks"])

# Tuple for a fixed student identity record
student_identity = (101, "Aarav")
print("Identity:", student_identity)
