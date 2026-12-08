#include <stdio.h>
 
int add(int x, int y);
void changeCopy(int value);
int nextCount(void);
 
int main(void)
{
    int a = 30  , b = 25;
    printf("Sum = %d\n", add(a, b));
    changeCopy(a);
    printf("a after function = %d\n", a);
    printf("Counter: %d %d %d\n", nextCount(), nextCount(), nextCount());
    return 0;
}
 
int add(int x, int y) { return x + y; }
void changeCopy(int value) { value = 999; }
int nextCount(void)
{
    static int count = 0;
    return ++count;
}
