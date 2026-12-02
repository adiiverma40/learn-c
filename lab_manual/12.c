#include <stdio.h>
#include <string.h>
#define MAX 50
struct Date { int day, month, year; };
struct Student { int roll; char name[40]; float marks; struct Date dob; };
 
int main(void)
{
    struct Student s[MAX];
    int n = 2, i, key;
    s[0] = (struct Student){101, "Asha", 86.5f, {4, 5, 2007}};
    s[1] = (struct Student){102, "Rohan", 79.0f, {12, 8, 2006}};
    printf("Enter roll number to search: "); scanf("%d", &key);
    for (i = 0; i < n; i++) {
        if (s[i].roll == key) {
            printf("Roll: %d Name: %s Marks: %.2f DOB: %02d-%02d-%04d\n",
                s[i].roll, s[i].name, s[i].marks, s[i].dob.day, s[i].dob.month, s[i].dob.year);
            return 0;
        }
    }
    printf("Record not found\n");
    return 0;
}
