#include <stdio.h>
#define N 5
int main(void)
{
    int a[N] = {88,-22,66,4,-4}, i, j, temp, comparisons = 0, swaps = 0;
    for (i = 0; i < N - 1; i++) {
        for (j = 0; j < N - 1 - i; j++) {
            comparisons++;
            if (a[j] > a[j + 1]) {
                temp = a[j]; a[j] = a[j + 1]; a[j + 1] = temp; swaps++;
            }
        }
    }
    printf("Sorted: ");
    for (i = 0; i < N; i++) printf("%d ", a[i]);
    printf("\nComparisons = %d, swaps = %d\n", comparisons, swaps);
    return 0;
}
