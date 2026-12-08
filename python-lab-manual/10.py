# OOP example: inheritance and method overriding
class Person:
    def __init__(self, name):
        self.name = name

    def describe(self):
        return f"Person: {self.name}"

class Student(Person):
    def __init__(self, name, roll, marks):
        super().__init__(name)
        self.roll = roll
        self.marks = marks

    def describe(self):
        return f"{self.name} (Roll: {self.roll}), Marks: {self.marks}"

student = Student("Aarav", 101, 86)
print(student.describe())

# Scientific stack: run after installing numpy, pandas, matplotlib
import numpy as np
import pandas as pd
import matplotlib.pyplot as plt

data = pd.DataFrame({
    "student": ["Aarav", "Meera", "Kabir"],
    "marks": [86, 91, 78]
})
print("Average:", data["marks"].mean())
print("Summary:")
print(data.describe())
