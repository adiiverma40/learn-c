#include <stdio.h>
 
int main(void)
{
    int choice;
    float a, b;
 
    printf("1.Add  2.Subtract  3.Multiply  4.Divide\n");
    printf("Enter choice: ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid input\n");
        return 1;
    }
    printf("Enter two numbers: ");
    if (scanf("%f%f", &a, &b) != 2) {
        printf("Invalid numbers\n");
        return 1;
    }
 
    switch (choice) {
        case 1: printf("Result = %.2f\n", a + b); break;
        case 2: printf("Result = %.2f\n", a - b); break;
        case 3: printf("Result = %.2f\n", a * b); break;
        case 4:
            if (b != 0) printf("Result = %.2f\n", a / b);
            else printf("Division by zero is not allowed\n");
            break;
        default: printf("Invalid choice\n");
    }
    return 0;
}
