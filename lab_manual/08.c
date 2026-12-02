#include <stdio.h>
#define MAX 10
int main(void)
{
    int a[MAX][MAX], b[MAX][MAX], c[MAX][MAX];
    int r, col, i, j, k;
    printf("Enter rows and columns: ");
    if (scanf("%d%d", &r, &col) != 2 || r < 1 || col < 1 || r > MAX || col > MAX) return 1;
    printf("Enter matrix A:\n");
    for (i=0;i<r;i++) for (j=0;j<col;j++) scanf("%d", &a[i][j]);
    printf("Enter matrix B:\n");
    for (i=0;i<r;i++) for (j=0;j<col;j++) scanf("%d", &b[i][j]);
    for (i=0;i<r;i++) for (j=0;j<col;j++) c[i][j]=a[i][j]+b[i][j];
    printf("Sum matrix:\n");
    for (i=0;i<r;i++) { for (j=0;j<col;j++) printf("%d ",c[i][j]); printf("\n"); }
    printf("Transpose of A:\n");
    for (j=0;j<col;j++) { for (i=0;i<r;i++) printf("%d ",a[i][j]); printf("\n"); }
    return 0;
}
