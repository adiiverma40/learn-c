#include <stdio.h>
#include <string.h>
 
int main(void)
{
    char first[100], second[100], copy[100];
    size_t i, len;
    printf("Enter first line: ");
    if (!fgets(first, sizeof first, stdin)) return 1;
    first[strcspn(first, "\n")] = '\0';
    printf("Enter second line: ");
    if (!fgets(second, sizeof second, stdin)) return 1;
    second[strcspn(second, "\n")] = '\0';
    len = strlen(first);
    printf("Length = %zu\n", len);
    strcpy(copy, first);
    printf("Copy = %s\n", copy);
    if (strlen(first) + strlen(second) < sizeof first) {
        strcat(first, second);
        printf("Concatenation = %s\n", first);
    }
    printf("Comparison = %d\n", strcmp(copy, second));
    printf("Reverse = ");
    for (i = len; i > 0; i--) putchar(copy[i-1]);
    putchar('\n');
    return 0;
}
