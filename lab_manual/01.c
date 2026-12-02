#include<stdio.h>
int main(void)
{
    int roll;
    char name[40];
    float marks;
 
    printf("Enter roll number: ");
    scanf("%d", &roll);
    printf("Enter one-word name: ");
    scanf("%39s", name);
    printf("Enter marks: ");
    scanf("%f", &marks);
 
    printf("\nStudent Record\n");
    printf("Roll: %d\nName: %s\nMarks: %.2f\n", roll, name, marks);
    return 0;
}
