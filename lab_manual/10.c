#include <stdio.h>
 
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
 
int main(void)
{
        int values[] = {29, 40, 3, 0};
    int *ptr = values;
    int i, a = 5, b = 9;
    for (i = 0; i < 4; i++)
        printf("value=%d address=%p\n", *(ptr + i), (void *)(ptr + i));
    swap(&a, &b);
    printf("After swap: a=%d b=%d\n", a, b);
    return 0;
}
