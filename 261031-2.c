#include <stdio.h>
#include <stdlib.h>

#define MAXN 1000005
int a[MAXN];

int cmp(const void *x, const void *y) {
    int p = *(const int *)x, q = *(const int *)y;
    return (p > q) - (p < q);
}

int main(void) {
    int n, w;
    if (scanf("%d%d", &n, &w) != 2) return 0;
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    qsort(a, n, sizeof(int), cmp);

    int i = 0, j = n - 1, groups = 0;
    while (i <= j) {
        if (i == j) { groups++; break; }        
        if (a[i] + a[j] <= w) {i++,j--;}             
        else j--;                               
        groups++;
    }
    printf("%d\n", groups);
    return 0;
}