#include <stdio.h>
#include <stdlib.h>
 
int main(void)
{
    int n, i, *data, *resized;
    printf("Enter number of values: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    data = calloc((size_t)n, sizeof *data);
    if (data == NULL) { printf("Allocation failed\n"); return 1; }
    for (i = 0; i < n; i++) { printf("Value %d: ", i+1); scanf("%d", &data[i]); }
    resized = realloc(data, (size_t)(n + 2) * sizeof *data);
    if (resized == NULL) { free(data); printf("Resize failed\n"); return 1; }
    data = resized;
    data[n] = 0; data[n+1] = 0;
    printf("Values: ");
    for (i = 0; i < n + 2; i++) printf("%d ", data[i]);
    printf("\n");
    free(data);
    data = NULL;
    return 0;
}
