#include <stdio.h>
#define MAX 100
 
int main(void)
{
    int a[MAX], n, i, key, pos = -1, low, high, mid;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter key to search: "); scanf("%d", &key);
    for (i = 0; i < n; i++) if (a[i] == key) { pos = i; break; }
    if (pos >= 0) printf("Linear search: found at index %d\n", pos);
    else printf("Linear search: not found\n");
 
    low = 0; high = n - 1; pos = -1;
    while (low <= high) {
        mid = low + (high - low) / 2;
        if (a[mid] == key) { pos = mid; break; }
        if (a[mid] < key) low = mid + 1; else high = mid - 1;
    }
    printf("Binary search result: %d\n", pos);
    return 0;
}
